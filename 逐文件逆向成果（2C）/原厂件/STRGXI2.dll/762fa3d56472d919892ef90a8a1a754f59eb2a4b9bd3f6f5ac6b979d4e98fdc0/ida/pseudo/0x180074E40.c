__int64 __fastcall sub_180074E40(int a1, int a2, const char *a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // r10d
  unsigned int v9; // r9d

  v4 = (__int64 *)qword_18056F5A0[a1];
  if ( v4 == nullptr )
    return 0xFFFFFFFFLL;
  v5 = *v4;
  if ( v5 == 0 )
    return 0xFFFFFFFFLL;
  if ( a2 > 256 )
    return 0xFFFFFFFFLL;
  v6 = 112LL * a2;
  v7 = *(_QWORD *)(v6 + v5 + 104);
  if ( v7 == 0 )
    return 0xFFFFFFFFLL;
  v8 = *(_DWORD *)(v6 + v5 + 32);
  v9 = 0;
  if ( v8 <= 0 )
    return 0xFFFFFFFFLL;
  while ( strcmp(a3, (const char *)(88LL * (int)v9 + v7 + 8)) != 0 )
  {
    if ( (int)++v9 >= v8 )
      return 0xFFFFFFFFLL;
  }
  return v9;
}
