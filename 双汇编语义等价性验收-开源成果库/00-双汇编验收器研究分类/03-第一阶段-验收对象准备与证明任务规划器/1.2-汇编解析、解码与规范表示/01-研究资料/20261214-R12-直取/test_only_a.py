"""Simulate an absent B by denying only that file. No real files are moved."""
from unittest.mock import patch
from direct import read_a,read_b
from archive import guard,Path

if __name__=='__main__':
    guard.start()
    k='9ef1748da53633ddcd5ab82b1d0981303b1795e673fd34172cbc271a186b644e'
    info,_,_,target,j=read_a(k)
    was_file=Path.is_file
    def without_B(path):
        return path!=target and was_file(path)
    with patch.object(Path,'is_file',without_B):
        again,a,t,other,record=read_a(k)
        if again!=info or other!=target:
            raise ValueError('A changed')
        try:
            read_b(again,other,record)
        except ValueError as e:
            if str(e)!='B file':
                raise
            print(k,info['source'],'A same, B blocked:',str(e))
        else:
            raise ValueError('B unexpectedly accepted')
