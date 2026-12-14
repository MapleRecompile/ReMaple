"""Simulate release assets and tag changes without any GitHub credentials."""
import tempfile
from pathlib import Path
import unittest

from release import NAME, checksum, publish


class Repository:
    def __init__(self, existing=True):
        self.assets = {1: NAME} if existing else {}
        self.tag = 'old'
        self.main = 'new'
        self.verified = 0
        self.fail_check = None
        self.draft = False
        self.existing = existing
        self.updated = False
        self.stable = False
        self.immutable = False

    def request(self, method, path, *, data=None, upload=None, optional=False):
        if path=='git/ref/heads/main':
            return {'object': {'sha':self.main}}
        if path=='commits/v1.0.0':
            return {'sha':'new'}
        if path=='git/ref/tags/nightly':
            return {'object':{'type':'commit','sha':self.tag}}
        if path=='git/refs/tags/nightly' and method=='PATCH':
            self.tag=data['sha']
            return
        if path.startswith('releases/tags/') and optional:
            if not self.existing:
                return None
            return {'id':42, 'prerelease':not self.stable, 'immutable':self.immutable,
                    'assets':[{'id':k,'name':v} for k,v in self.assets.items()]}
        if path=='releases' and method=='POST':
            self.draft=data['draft']
            return {'id':42}
        if path=='releases/42':
            if method=='DELETE':
                self.assets.clear()
                self.draft=False
                return
            assert method=='PATCH' and self.verified and NAME in self.assets.values()
            self.stable=not data['prerelease']
            self.draft=data.get('draft',False)
            self.updated=True
            return
        if path.startswith('releases/42/assets?name=') and upload:
            self.assets[2]=path.split('=')[1]
            return {'id':2}
        if path.startswith('releases/assets/'):
            key=int(path.split('/')[-1])
            if method=='DELETE':
                del self.assets[key]
                return
            assert method=='PATCH' and data['name'] not in self.assets.values()
            self.assets[key]=data['name']
            return
        raise AssertionError(path)

    def verify(self, asset, digest):
        self.verified+=1
        assert asset in self.assets
        if self.verified==self.fail_check:
            raise ValueError('invalid download')


class Release(unittest.TestCase):
    def setUp(self):
        folder=tempfile.TemporaryDirectory()
        self.addCleanup(folder.cleanup)
        self.zip=Path(folder.name)/NAME
        self.zip.write_bytes(b'tested')
        self.digest=checksum(self.zip)

    def ship(self, repo, ref='refs/heads/main'):
        publish(repo,self.zip,ref,'new',self.digest)

    def test_first_release_and_tag(self):
        for ref in ('refs/heads/main','refs/tags/v1.0.0'):
            repo=Repository(False)
            self.ship(repo,ref)
            self.assertEqual(repo.assets,{2:NAME})
            self.assertEqual(repo.verified,2)
            self.assertEqual(repo.stable,ref.startswith('refs/tags/'))
            self.assertFalse(repo.draft)

    def test_success(self):
        repo=Repository()
        self.ship(repo)
        self.assertEqual(repo.tag,'new')
        self.assertEqual(repo.assets,{2:NAME})
        self.assertEqual(repo.verified,2)

    def test_bad_draft(self):
        repo=Repository(False)
        repo.fail_check=1
        with self.assertRaises(ValueError):
            self.ship(repo)
        self.assertFalse(repo.assets)
        self.assertFalse(repo.updated)

    def test_bad_upload_or_final_download_keeps_last_working_zip(self):
        for failure in (1,2):
            repo=Repository()
            repo.fail_check=failure
            with self.assertRaises(ValueError):
                self.ship(repo)
            self.assertEqual(repo.assets,{1:NAME})
            self.assertEqual(repo.tag,'old')
            self.assertFalse(repo.updated)

    def test_old_run_and_tampered_zip(self):
        repo=Repository()
        repo.main='newer'
        self.ship(repo)
        self.assertFalse(repo.updated)
        self.zip.write_bytes(b'changed')
        with self.assertRaises(ValueError):
            self.ship(repo)
        self.assertEqual(repo.assets,{1:NAME})

    def test_refuse_overwrite(self):
        repo=Repository()
        for ref in ('refs/heads/dev','refs/tags/v1.0.0'):
            with self.assertRaises(ValueError):
                self.ship(repo,ref)
        repo.immutable=True
        with self.assertRaises(ValueError):
            self.ship(repo)
        self.assertEqual(repo.assets,{1:NAME})
