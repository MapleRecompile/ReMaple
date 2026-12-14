"""Exercise the package policy without any generated build outputs."""
import hashlib
import io
import json
from pathlib import Path
import tempfile
import unittest
from zipfile import ZipFile, ZipInfo

from package import PACKAGE, chunks
from verify import FILES, PREFIX, verify


class Package(unittest.TestCase):
    def setUp(self):
        directory=tempfile.TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.root=Path(directory.name)
        self.path=self.root/'test.zip'

    def make(self, *, extra=None, corrupt=False, config=None):
        files={name:b'sample' for name in FILES}
        files['config.json']=config or (PACKAGE/'config.json').read_bytes()
        manifest=dict(commit='sha',version='test',sha256={
            name:hashlib.sha256(body).hexdigest() for name,body in files.items()})
        files['manifest.json']=json.dumps(manifest).encode()
        if extra:
            files[extra]=b'private'
        if corrupt:
            files['web/page.js']+=b'changed'
        with ZipFile(self.path,'w') as archive:
            for name,body in files.items():
                info=ZipInfo(PREFIX+name)
                info.external_attr=(0o100755 if name=='start.sh' else 0o100644)<<16
                archive.writestr(info,body)

    def test_reject_extra_files_before_extracting(self):
        for name in ['../extra','account.txt','MapleStory.exe','Base.wz','key.pem','web/debug.symbols']:
            self.make(extra=name)
            with self.assertRaises(ValueError):
                verify(self.path,'sha','test',self.root/'unpacked')
            self.assertFalse((self.root/'unpacked').exists())

    def test_reject_mismatched_build(self):
        self.make()
        with self.assertRaises(ValueError):
            verify(self.path,'different','test')
        self.make(corrupt=True)
        with self.assertRaises(ValueError):
            verify(self.path,'sha','test')
        self.make(config=b'{}')
        with self.assertRaises(ValueError):
            verify(self.path,'sha','test')

    def test_network_adapter_fails_closed(self):
        for source in [b'',b"new WebSocket('wss://'+location.host"*2]:
            with self.assertRaises(ValueError):
                list(chunks('web/network.mjs',io.BytesIO(source)))
