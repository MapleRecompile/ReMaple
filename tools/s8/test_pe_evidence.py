import json
import unittest
from pe_evidence import restore, session, sha


class ImageEvidence(unittest.TestCase):
    def test_gap_and_corruption(self):
        data=b'abcd'
        raw=b'ab\0\0cd'
        meta=dict(bytes=len(raw),packed=4,data_sha256=sha(data),sha256=sha(raw),
                  blocks=[dict(offset=0,length=2,source=0),dict(offset=4,length=2,source=2)])
        self.assertEqual(restore(data,meta),raw)
        with self.assertRaisesRegex(ValueError,'content'):
            restore(b'abce',meta)
        meta['blocks'][1]['offset']=3
        with self.assertRaisesRegex(ValueError,'identity'):
            restore(data,meta)
        meta['blocks'][1]['offset']=1
        with self.assertRaisesRegex(ValueError,'block'):
            restore(data,meta)

    def test_pack_excludes_executable(self):
        routes=['/fixture/'+str(i)+'.wz' for i in range(17)]+['/v083.data']
        log='OPFS {"hits":0,"imports":17}\n'+''.join('S8_HTTP '+r+' 1 identity\n' for r in routes)
        log+='{"passes":[{"milestones":["S3_MILESTONE pe_entry"]}]}\n'
        self.assertEqual(len(session(log,True)['wz']),17)
        with self.assertRaisesRegex(ValueError,'path'):
            session(log+'S8_HTTP /fixture/MapleStory.exe 1 identity\n',True)
        with self.assertRaisesRegex(ValueError,'clean import'):
            session(log.replace('"hits":0','"hits":1'),True)
        with self.assertRaisesRegex(ValueError,'disagree'):
            session(log+'S7_WSS_CONNECTED port=8484 error=0\n',True)
