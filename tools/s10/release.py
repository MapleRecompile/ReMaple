"""Publish one tested ZIP. A release job is the only writer for its tag."""
import hashlib
import http.client
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile

NAME = 'ReMaple-web.zip'


def checksum(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


class GitHub:
    def __init__(self, repo):
        self.base = f'/repos/{repo}/'
        self.token = os.environ['GH_TOKEN']

    def request(self, method, path, *, data=None, upload=None, optional=False):
        host = 'uploads.github.com' if upload else 'api.github.com'
        conn = http.client.HTTPSConnection(host, timeout=180)
        headers = {'User-Agent':'ReMaple-CI', 'Authorization':'Bearer '+self.token,
                   'Accept':'application/vnd.github+json'}
        try:
            if upload:
                headers.update({'Content-Type':'application/zip','Content-Length':str(upload.stat().st_size)})
                with upload.open('rb') as f:
                    conn.request(method,self.base+path,f,headers)
            else:
                headers['Content-Type']='application/json'
                conn.request(method,self.base+path,json.dumps(data) if data is not None else None,headers)
            response=conn.getresponse()
            body=response.read()
            if optional and response.status==404:
                return None
            if not 200<=response.status<300:
                raise RuntimeError(f'{method} {path} returned HTTP {response.status}: {body[:300]!r}')
            return json.loads(body) if body else None
        finally:
            conn.close()

    def verify(self, asset, expected):
        # Fetch the bytes from GitHub, independent of the upload response.
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory)/NAME
            with path.open('wb') as dest:
                subprocess.run(['gh','api',self.base+'releases/assets/'+str(asset),
                                '-H','Accept: application/octet-stream'],stdout=dest,check=True,timeout=180)
            if checksum(path)!=expected:
                raise ValueError('GitHub asset checksum mismatch')


def publish(api, path, ref, sha, expected):
    if checksum(path)!=expected:
        raise ValueError('Artifact changed after the build')
    nightly = ref=='refs/heads/main'
    if not nightly and not re.fullmatch(r'refs/tags/v[0-9][A-Za-z0-9.+_-]*',ref):
        raise ValueError('Expected main or a version tag')
    tag='nightly' if nightly else ref.split('/')[-1]
    def current():
        if nightly:
            return api.request('GET','git/ref/heads/main')['object']['sha']==sha
        return api.request('GET','commits/'+tag)['sha']==sha
    if not current():
        print('Skipping superseded revision',sha)
        return
    release=api.request('GET','releases/tags/'+tag,optional=True)
    if release and (not nightly or release.get('immutable') or not release['prerelease']):
        raise ValueError('Refusing to overwrite a stable or immutable release')
    title='ReMaple Nightly' if nightly else 'ReMaple '+tag
    notes=f'Download **{NAME}** and follow README.md inside the ZIP.\n\nCommit `{sha}`\n\nSHA-256 `{expected}`'
    metadata=dict(name=title,body=notes,prerelease=nightly,make_latest='false' if nightly else 'true')
    if not release:
        # Draft assets can be downloaded and checked before players see them.
        draft=api.request('POST','releases',data=dict(metadata,tag_name=tag,target_commitish=sha,draft=True,make_latest='false'))
        route='releases/'+str(draft['id'])
        try:
            asset=api.request('POST',route+'/assets?name='+NAME,upload=path)
            api.verify(asset['id'],expected)
            if not current():
                raise RuntimeError('Revision changed during upload')
        except Exception:
            api.request('DELETE',route)
            raise
        api.request('PATCH',route,data={'draft':False,**metadata})
        api.verify(asset['id'],expected)
        return

    route='releases/'+str(release['id'])
    previous=api.request('GET','git/ref/tags/nightly')['object']
    if previous['type']!='commit':
        raise ValueError('Nightly requires a lightweight tag')
    suffix=str(release['id'])
    backup='previous-'+suffix+'.zip'
    pending='pending-'+suffix+'.zip'
    def asset_route(asset):
        return 'releases/assets/'+str(asset['id'])
    def rename(asset,name):
        api.request('PATCH',asset_route(asset),data={'name':name})
    def remove(asset):
        api.request('DELETE',asset_route(asset))
    def move(commit):
        api.request('PATCH','git/refs/tags/nightly',data=dict(sha=commit,force=True))

    assets={a['name']:a for a in release['assets']}
    old=assets.get(NAME)
    if not old and backup in assets:
        old=assets.pop(backup)
        rename(old,NAME)
    if not old:
        raise ValueError('Missing previous Nightly asset')
    if backup in assets:
        raise ValueError('Unfinished Nightly update. Verify the backup before retrying.')
    if pending in assets:
        remove(assets[pending])
    fresh=api.request('POST',route+'/assets?name='+pending,upload=path)
    saved=moved=False
    try:
        api.verify(fresh['id'],expected)
        if not current():
            raise RuntimeError('Nightly superseded during upload')
        rename(old,backup)
        saved=True
        rename(fresh,NAME)
        move(sha)
        moved=True
        api.verify(fresh['id'],expected)
        api.request('PATCH',route,data=metadata)
    except Exception:
        remove(fresh)
        if saved:
            rename(old,NAME)
        if moved:
            move(previous['sha'])
        raise
    remove(old)


if __name__=='__main__':
    publish(GitHub(os.environ['GITHUB_REPOSITORY']),Path(NAME),
            os.environ['GITHUB_REF'],os.environ['GITHUB_SHA'],os.environ['EXPECTED_SHA256'])
