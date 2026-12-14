"""Alternative read of named fixture bytes using Capstone 5.0.3. No input from recovered graph."""
import sys
from lab import SITE,stamp,P,check
sys.path.insert(0,str(SITE))
import capstone as cs
from capstone import x86
def check_raw(bits,b,base=0x400000):
    decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_64 if bits==64 else cs.CS_MODE_32)
    decoder.detail=True
    result=[]
    for ins in decoder.disasm(b,base):
        direct=None
        if (cs.CS_GRP_BRANCH_RELATIVE in ins.groups or ins.mnemonic.startswith(('loop','j','call'))) and ins.operands and ins.operands[0].type==x86.X86_OP_IMM:
            direct=ins.operands[0].imm
        result.append(dict(at=ins.address-base,hex=ins.bytes.hex(),name=ins.mnemonic,op=ins.op_str,
                           size=ins.size,direct=direct))
    return result
def refenv():
    return dict(capstone=cs.__version__,files=[stamp(P(cs.__file__)),*[stamp(p) for p in (P(cs.__file__).parent/'lib').glob('*.dll')]])
