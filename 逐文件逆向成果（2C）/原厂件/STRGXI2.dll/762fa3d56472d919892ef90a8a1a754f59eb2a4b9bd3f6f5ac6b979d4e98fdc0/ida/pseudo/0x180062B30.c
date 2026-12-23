__int64 __fastcall sub_180062B30(int a1, int a2)
{
  __int64 v2; // rcx

  v2 = qword_1804FC650[a1];
  if ( v2 == 0 )
    return 0xFFFFFFFFLL;
  *(_DWORD *)(v2 + 27632) = a2;
  return 0;
}
