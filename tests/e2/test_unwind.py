from pathlib import Path
import struct
import sys
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[2]/'tools/e2'))
from unwind import BASE, HANDLER, decode


class Unwind(unittest.TestCase):
    def setUp(self):
        self.image = bytearray(96)
        struct.pack_into('<BIBi',self.image,0,0xb8,BASE+16,0xe9,HANDLER-BASE-10)
        struct.pack_into('<5I',self.image,16,0x19930520,2,BASE+48,0,0)
        struct.pack_into('<iIiI',self.image,48,-1,BASE+80,0,BASE+88)
        self.linked = {BASE+80,BASE+88}

    def test_chain(self):
        states = decode(self.image,BASE,self.linked)['states']
        self.assertEqual(states,[dict(parent=-1,action=BASE+80),dict(parent=0,action=BASE+88)])

    def test_invalid(self):
        for pos,value in [(0,0),(16,0),(20,4097),(24,BASE+95),(28,1),(48,0),(56,1),(60,1)]:
            image = self.image.copy()
            struct.pack_into('<I',image,pos,value)
            with self.assertRaises(ValueError):
                decode(image,BASE,self.linked)

    def test_branch_cleanup(self):
        from unwind import propagate
        nodes = {}
        def node(at, op, args, edges):
            nodes[at]=dict(op=op,args=args,edges=edges)
        node(0,'call','',[['continuation',1]])
        node(1,'and','dword ptr [ebp - 4], 0',[['next',2],['taken',3]])
        node(2,'mov','byte ptr [ebp - 4], 1',[['next',3]])
        node(3,'call','',[['call',99],['continuation',4]])
        node(4,'or','dword ptr [ebp - 4], 0xffffffff',[['next',5]])
        node(5,'call','',[['call',99]])
        record = decode(self.image,BASE,self.linked)
        record['setup']=0
        sites = propagate(dict(unwind=record,nodes=nodes))
        self.assertEqual(sites[3],{'0':[BASE+80],'1':[BASE+88,BASE+80]})
        self.assertEqual(sites[5],{'-1':[]})

    @unittest.skipUnless((Path(__file__).resolve().parents[2]/'tools/bin/s3/client/MapleStory.exe').is_file(),
                         'local S3 image required')
    def test_item_move_independent_actions(self):
        from inventory import locked_image
        _,image=locked_image()
        states=decode(image,0xae9b94,{0xae9b84,0xae9b8c})['states']
        self.assertEqual(states,[dict(parent=-1,action=0xae9b84),dict(parent=-1,action=0xae9b8c)])
