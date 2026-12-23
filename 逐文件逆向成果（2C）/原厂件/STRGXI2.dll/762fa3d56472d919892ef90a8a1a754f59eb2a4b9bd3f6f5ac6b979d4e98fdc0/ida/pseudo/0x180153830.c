__int64 __fastcall sub_180153830(__int64 a1, _DWORD *a2, const char *a3)
{
  unsigned int v4; // eax

  if ( a2 == nullptr )
    return 30;
  if ( a3 == nullptr )
    return 30;
  if ( *a3 == 0 )
    return 30;
  if ( (int)a2[1189] < 13 )
    return 30;
  if ( *a2 != 1 )
    return 30;
  v4 = atoi(a3);
  if ( v4 > 1 )
    return 30;
  a2[1309] = v4;
  return 0;
}
