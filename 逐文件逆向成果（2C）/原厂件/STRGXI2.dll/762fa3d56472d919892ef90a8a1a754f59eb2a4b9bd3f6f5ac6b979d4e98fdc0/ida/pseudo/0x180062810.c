__int64 __fastcall sub_180062810(unsigned int a1, _DWORD *a2)
{
  __int64 v2; // rcx

  if ( a1 > 0x7CF )
    return 0xFFFFFFFFLL;
  if ( a2 == nullptr )
    return 0xFFFFFFFFLL;
  v2 = qword_1804FC650[a1];
  if ( v2 == 0 || *(_DWORD *)(v2 + 27576) == 0 )
    return 0xFFFFFFFFLL;
  *a2 = *(_DWORD *)(v2 + 27580);
  return 0;
}
