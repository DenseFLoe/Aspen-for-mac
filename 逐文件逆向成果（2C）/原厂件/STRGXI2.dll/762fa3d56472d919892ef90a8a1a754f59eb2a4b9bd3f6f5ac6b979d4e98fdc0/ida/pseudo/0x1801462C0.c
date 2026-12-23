__int64 __fastcall sub_1801462C0(__int64 a1, int a2, char *a3, int a4)
{
  __int64 v4; // rdi
  const char *v6; // rdx

  v4 = a4;
  if ( a3 == nullptr )
    return 4294967294LL;
  if ( a4 < 1 )
    return 4294967294LL;
  *a3 = 0;
  if ( a1 == 0 || *(_DWORD *)(a1 + 124) <= a2 )
    return 4294967294LL;
  v6 = *(const char **)(a1 + 8LL * a2);
  if ( v6 == nullptr )
    v6 = aInternalErrorT_1;
  strncpy(a3, v6, a4 - 1);
  a3[v4 - 1] = 0;
  return 0;
}
