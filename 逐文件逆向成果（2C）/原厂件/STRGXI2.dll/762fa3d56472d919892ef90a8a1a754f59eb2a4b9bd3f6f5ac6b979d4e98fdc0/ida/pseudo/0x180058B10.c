__int64 __fastcall sub_180058B10(_DWORD *a1, const char *a2)
{
  char v3; // [rsp+60h] [rbp-18h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return 0xFFFFFFFFLL;
  a1[4] = 0;
  a1[3] = 0;
  a1[2] = 0;
  *a1 = 0;
  a1[1] = 0;
  sscanf(a2, "%ld%3s%ld%3s%d%3s%ld%3s%ld", a1, &v3, a1 + 1, &v3, a1 + 2, &v3, a1 + 3, &v3, a1 + 4);
  return 0;
}
