import Question
open ZellicX86 ZellicX86.Decode
def evalExtended (key : String) (x y : Nat) : IO Unit := do
  let cw : BitVec 16 := 0x37f
  let (v,f) := extOfFormat binary32 x
  match extNum v, x87MemOperand false 32 y with
  | some a,(some (some b),d) =>
    match x87ResultPc cw (FArith.add.out (x87Rc cw) a b) (extIsDenormal v.toNat || d) with
    | .pure (r,g,_) =>
      let (z,h,_) := extStore binary32 cw (extNum r)
      IO.println s!"{key}|{z}|{f.bits ||| g.bits ||| h.bits}"
    | _ => IO.println "choice"
  | _,_ => IO.println "gap"
def emptyF : Rflags :=
  ⟨false,false,false,false,false,false,true,false,false,0,false,false,false,false,false,false,false⟩
def ints (key : String) (w x y : Nat) (carry : Bool) : IO Unit := do
  match addOp carry (BitVec.ofNat w x) (BitVec.ofNat w y) emptyF with
  | .pure (v,f) => IO.println s!"{key}|{v.toNat}|{f.toBits.toNat &&& 0x8d5}"
  | _ => IO.println "gap"
def main : IO Unit := do
  evalExtended "x87-0" 2139095040 4286578688
  evalExtended "x87-1" 4286578688 2139095040
  evalExtended "x87-2" 2141196852 1065353216
  evalExtended "x87-3" 2143294004 1065353216
  evalExtended "x87-4" 2147483648 0
  evalExtended "x87-5" 1 2
  evalExtended "x87-6" 2139095039 2139095039
  evalExtended "x87-7" 1065353217 864026624
  evalExtended "x87-8" 1065353216 864026624
  ints "add-0" 32 4294967295 1 false
  ints "add-1" 32 2147483647 1 false
  ints "add-2" 32 0 0 false
  ints "add-3" 32 15 1 false
  ints "add-4" 32 4294967295 0 false
  ints "add-5" 32 4294967295 4294967295 false
  ints "add-6" 32 1190733469 3385186339 false
  ints "add-7" 32 2001202129 4095615271 false
  ints "add-8" 32 2163493216 2014491062 false
  ints "add-9" 32 3565497225 3196648791 false
  ints "add-10" 32 63471602 2780772880 false
  ints "add-11" 32 3546295142 2192818692 false
  ints "add-12" 32 2919189392 4166397574 false
  ints "add-13" 32 2898286156 3682149528 false
  ints "add-14" 32 624077168 3941528216 false
  ints "add-15" 32 3133282043 2244657622 false
  ints "adc-0" 32 4294967295 1 true
  ints "adc-1" 32 2147483647 1 false
  ints "adc-2" 32 0 0 true
  ints "adc-3" 32 15 1 false
  ints "adc-4" 32 4294967295 0 true
  ints "adc-5" 32 4294967295 4294967295 false
  ints "adc-6" 32 2022655841 1190170798 true
  ints "adc-7" 32 2429866801 2750390253 false
  ints "adc-8" 32 4206475282 2265234902 true
  ints "adc-9" 32 2114665707 2353953897 false
  ints "adc-10" 32 1666181316 3575192269 true
  ints "adc-11" 32 94461721 2217646594 false
  ints "adc-12" 32 4109883862 2127234051 true
  ints "adc-13" 32 3203133053 2077392482 false
  ints "adc-14" 32 27429617 1751319969 true
  ints "adc-15" 32 1975400957 3197352816 false
  ints "word-0" 16 65535 1 false
  ints "word-1" 16 32767 1 false
  ints "word-2" 16 0 0 false
  ints "word-3" 16 15 1 false
  ints "word-4" 16 65535 0 false
  ints "word-5" 16 65535 65535 false
  ints "word-6" 16 11109 39794 false
  ints "word-7" 16 11287 3157 false
  ints "word-8" 16 42797 38131 false
  ints "word-9" 16 38101 23599 false
  ints "word-10" 16 48140 57234 false
  ints "word-11" 16 38413 43240 false
  ints "word-12" 16 262 1978 false
  ints "word-13" 16 52838 32341 false
  ints "word-14" 16 36138 57103 false
  ints "word-15" 16 17878 7641 false
  ints "low-0" 8 255 1 false
  ints "low-1" 8 127 1 false
  ints "low-2" 8 0 0 false
  ints "low-3" 8 15 1 false
  ints "low-4" 8 255 0 false
  ints "low-5" 8 255 255 false
  ints "low-6" 8 149 188 false
  ints "low-7" 8 245 160 false
  ints "low-8" 8 149 6 false
  ints "low-9" 8 42 118 false
  ints "low-10" 8 120 96 false
  ints "low-11" 8 174 140 false
  ints "low-12" 8 229 6 false
  ints "low-13" 8 135 53 false
  ints "low-14" 8 194 212 false
  ints "low-15" 8 10 154 false
  ints "hbyte-0" 8 255 1 false
  ints "hbyte-1" 8 127 1 false
  ints "hbyte-2" 8 0 0 false
  ints "hbyte-3" 8 15 1 false
  ints "hbyte-4" 8 255 0 false
  ints "hbyte-5" 8 255 255 false
  ints "hbyte-6" 8 163 72 false
  ints "hbyte-7" 8 99 224 false
  ints "hbyte-8" 8 152 177 false
  ints "hbyte-9" 8 204 209 false
  ints "hbyte-10" 8 9 82 false
  ints "hbyte-11" 8 145 120 false
  ints "hbyte-12" 8 96 100 false
  ints "hbyte-13" 8 102 64 false
  ints "hbyte-14" 8 45 52 false
  ints "hbyte-15" 8 137 76 false
