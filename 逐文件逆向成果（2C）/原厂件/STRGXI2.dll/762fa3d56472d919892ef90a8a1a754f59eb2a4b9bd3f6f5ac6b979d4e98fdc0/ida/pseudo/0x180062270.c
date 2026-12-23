__int64 __fastcall sub_180062270(unsigned int a1, int a2)
{
  __int64 v2; // rcx

  if ( a1 > 0x7CF )
    return 0xFFFFFFFFLL;
  v2 = qword_1804FC650[a1];
  if ( v2 != 0 )
    *(_DWORD *)(v2 + 88) = a2;
  return 0;
}
