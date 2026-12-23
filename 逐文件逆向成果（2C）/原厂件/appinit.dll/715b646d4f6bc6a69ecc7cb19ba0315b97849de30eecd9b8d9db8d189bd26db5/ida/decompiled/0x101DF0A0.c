const char *__cdecl sub_101DF0A0(int a1, int a2)
{
  const char *result; // eax
  const char *v3; // esi
  void **v4; // eax
  void **v5; // edi

  result = (const char *)a2;
  v3 = nullptr;
  if ( a2 != 0 )
  {
    v4 = (void **)sub_10189BE0(a2, 0);
    v5 = v4;
    if ( v4 == nullptr || (v3 = sub_101DEF70(v4)) == nullptr )
      sub_100F7360(34, 120, 65, (int)"crypto\\x509v3\\v3_utl.c", 164);
    sub_10153470(v5);
    return v3;
  }
  return result;
}
