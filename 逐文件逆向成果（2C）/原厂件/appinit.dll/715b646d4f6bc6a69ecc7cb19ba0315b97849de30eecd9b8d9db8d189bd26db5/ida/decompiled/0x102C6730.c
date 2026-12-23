int __usercall _fFEXP@<eax>(__int16 a1@<cx>, int a2@<ebp>)
{
  int v2; // ecx

  *(_BYTE *)(a2 - 144) = -2;
  HIBYTE(a1) = 0;
  _ffexpm1(a1);
  return _rtnospop(v2);
}
