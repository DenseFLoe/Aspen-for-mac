__int64 __fastcall sub_18010F1E0(__int64 a1, _DWORD *a2, const char *a3)
{
  unsigned int v4; // eax

  if ( a2 == nullptr )
    return 30;
  if ( a3 == nullptr )
    return 30;
  if ( *a3 == 0 )
    return 30;
  if ( (int)a2[1191] < 13 )
    return 30;
  if ( *a2 != 1 )
    return 30;
  v4 = atoi(a3);
  if ( v4 > 1 )
    return 30;
  a2[1311] = v4;
  return 0;
}
