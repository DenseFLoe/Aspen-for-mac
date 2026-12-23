int __cdecl sub_101DE7A0(const char *a1, int a2, int **a3)
{
  char *v4; // edi
  int v5; // eax
  void **v6; // esi
  int v7; // esi

  if ( a2 == 0 )
    return 1;
  v4 = nullptr;
  v5 = sub_10189BE0(a2, 0);
  v6 = (void **)v5;
  if ( v5 == 0 || (v4 = (char *)sub_101DEF70(v5)) == nullptr )
    sub_100F7360(34, 120, 65, (int)"crypto\\x509v3\\v3_utl.c", 164);
  sub_10153470(v6);
  if ( v4 == nullptr )
    return 0;
  v7 = sub_101DE660(a1, v4, a3);
  sub_100F4610(v4);
  return v7;
}
