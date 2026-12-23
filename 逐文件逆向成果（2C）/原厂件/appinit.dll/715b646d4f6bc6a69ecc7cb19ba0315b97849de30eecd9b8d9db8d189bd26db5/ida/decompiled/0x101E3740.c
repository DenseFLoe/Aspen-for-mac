_DWORD *__cdecl sub_101E3740(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  char *v5; // esi
  char *v6; // edi
  int v8; // eax

  v5 = *(char **)(a4 + 4);
  v6 = *(char **)(a4 + 8);
  if ( v6 == nullptr )
  {
    sub_100F7360(34, 117, 124, (int)"crypto\\x509v3\\v3_alt.c", 512);
    return nullptr;
  }
  if ( sub_101DF3C0(v5, "email") == 0 )
  {
    v8 = 1;
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  }
  if ( sub_101DF3C0(v5, "URI") == 0 )
  {
    v8 = 6;
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  }
  if ( sub_101DF3C0(v5, "DNS") == 0 )
  {
    v8 = 2;
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  }
  if ( sub_101DF3C0(v5, "RID") == 0 )
  {
    v8 = 8;
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  }
  if ( sub_101DF3C0(v5, "IP") == 0 )
  {
    v8 = 7;
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  }
  if ( sub_101DF3C0(v5, "dirName") == 0 )
  {
    v8 = 4;
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  }
  v8 = sub_101DF3C0(v5, "otherName");
  if ( v8 == 0 )
    return sub_101E2E90(a1, a2, a3, v8, v6, a5);
  sub_100F7360(34, 117, 117, (int)"crypto\\x509v3\\v3_alt.c", 531);
  sub_100F6B60(2, "name=", v5);
  return nullptr;
}
