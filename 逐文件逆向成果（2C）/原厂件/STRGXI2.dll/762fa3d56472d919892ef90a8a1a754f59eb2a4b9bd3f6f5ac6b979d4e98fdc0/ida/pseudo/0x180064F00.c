__int64 __fastcall sub_180064F00(unsigned int a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = qword_1804FC650[a1];
  if ( v2 == 0 || a1 > 0x7CF )
    return 0xFFFFFFFFLL;
  *(_QWORD *)(v2 + 28056) = a2;
  return 0;
}
