__int64 __fastcall sub_180044070(unsigned int *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  if ( a1 == nullptr )
    return sub_180026340(0xBu, 0);
  v2 = sub_180056700(*a1, 0xFFFFFFFFLL, 0);
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v3 = sub_180009B10();
  if ( dword_1804F2CF0 != 0 )
    v2 = 0xC8001007;
  sub_180025580(1);
  if ( v3 == 0 )
    sub_18001AF90();
  return v2;
}
