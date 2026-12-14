"""Run paired controls in memory on a real installed product. No writes to the archive."""
import unittest
from copy import deepcopy
from archive import guard, parse, rows, LEDGER, KEY, tables, bounded, json, digest, Path
from direct import pick, identity, validate, read_a, read_b
from instructions import checked, section

def enc(x):
    return json.dumps(x,ensure_ascii=False).encode()

def flip(b,offset=0):
    return b[:offset]+bytes([b[offset]^1])+b[offset+1:]

class Controls(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        guard.start()
        key='9ef1748da53633ddcd5ab82b1d0981303b1795e673fd34172cbc271a186b644e'
        cls.info,cls.a,cls.t,cls.target,cls.j=read_a(key)
        cls.b=read_b(cls.info,cls.target,cls.j)
        cls.r=pick(key)
        cls.x,cls.y=(u[key] for u in tables())
        z,e,v,_=identity(cls.r,cls.x,cls.y)
        cls.z,cls.e,cls.v=map(bounded,(z,e,v))
        print(json.dumps(cls.info),flush=True)

    def test_live_and_reordered(self):
        self.assertEqual(validate(self.r,self.x,enc(dict(reversed(list(self.j.items())))),self.v,
                                  self.a,self.z)[0],self.t)
        result=checked(self.info,self.a,self.t,self.b)
        self.assertEqual(result['state'],'checked rows')
        self.assertEqual(result['semantics'],'HOLD')
        print(result,flush=True)

    def test_exact_identity(self):
        for name in ['产品','原文件名','原路径','状态','层级']:
            with self.subTest(name=name), self.assertRaises(ValueError):
                identity({**self.r,name:'changed'},self.x,self.y)
        with self.assertRaises(ValueError):
            pick(self.r[KEY],'different')
        with self.assertRaises(ValueError):
            identity(self.r,self.x,{**self.y,'源码包SHA256':digest(flip(self.z))})

    def test_changed_inputs(self):
        for n in range(4):
            args=[self.e,self.v,self.a,self.z]
            args[n]=flip(args[n],len(args[n])-1)
            with self.subTest(n=n),self.assertRaises(ValueError):
                validate(self.r,self.x,*args)

    def test_rehashed_verdict(self):
        for field in ['status','scope','findings','members','comparison','count','tool']:
            v=parse(self.v)
            w=v['record']['整件验收']
            if field=='members':
                v['archive_member_sha256'].popitem()
            elif field=='comparison':
                w['metrics']['rebuilt_normalized_sha256']='0'*64
            elif field=='count':
                w['metrics']['instruction_rows']+=1
            elif field=='tool':
                v['present_tool_limitation']=['pending']
            else:
                w[field]='inconclusive'
            j={**self.j,'当前空目录验收报告SHA256':digest(enc(v))}
            with self.subTest(field=field),self.assertRaises(ValueError):
                validate(self.r,self.x,enc(j),enc(v),self.a,self.z)

    def test_B_identity(self):
        with self.assertRaisesRegex(ValueError,'B hash'):
            read_b({**self.info,'B':digest(flip(self.b))},self.target,self.j)

    def test_deleted_and_changed_source(self):
        lines=self.t.splitlines(True)
        n=next(n for n,l in enumerate(lines) if l.startswith(b'['))
        with self.assertRaisesRegex(ValueError,'gap'):
            checked(self.info,self.a,b''.join(lines[:n]+lines[n+1:]),self.b)
        row=parse(lines[n])
        row[2][0][1]='RAX' if row[2][0][1]!='RAX' else 'RBX'
        lines[n]=enc(row)+b'\n'
        out=checked(self.info,self.a,b''.join(lines),self.b)
        self.assertEqual(out['counts']['mismatch_operands'],1)
        self.assertEqual(out['state'],'HOLD differences')

    def test_B_instruction(self):
        offset=section(self.b)[1]
        out=checked(self.info,self.a,self.t,flip(self.b,offset+1))
        self.assertEqual(out['counts']['pair_difference'],1)
        self.assertEqual(out['state'],'HOLD differences')

if __name__=='__main__':
    unittest.main(verbosity=2)
