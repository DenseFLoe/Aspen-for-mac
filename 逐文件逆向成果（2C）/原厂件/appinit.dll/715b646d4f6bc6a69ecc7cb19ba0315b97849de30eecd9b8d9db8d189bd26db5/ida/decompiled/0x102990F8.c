unsigned __int64 __usercall sub_102990F8@<edx:eax>(unsigned __int64 a1@<edx:eax>)
{
  unsigned int v1; // ecx
  bool v2; // sf
  char v3; // cl

  v1 = HIDWORD(a1) >> 20;
  HIDWORD(a1) = HIDWORD(a1) & 0xFFFFF | 0x100000;
  v2 = v1 < 0x433;
  v3 = v1 - 51;
  if ( v2 )
    return a1 >> (-v3 & 0x1F);
  else
    return a1 << (v3 & 0x1F);
}
