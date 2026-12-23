__int64 __fastcall sub_1800632A0(unsigned int a1, _DWORD *a2)
{
  __int64 v2; // rcx

  if ( a1 > 0x7CF || a2 == nullptr )
    return 2501;
  *a2 = 0;
  v2 = qword_1804FC650[a1];
  if ( v2 == 0 )
    return 2502;
  *a2 = *(_DWORD *)(v2 + 76);
  return 0;
}
