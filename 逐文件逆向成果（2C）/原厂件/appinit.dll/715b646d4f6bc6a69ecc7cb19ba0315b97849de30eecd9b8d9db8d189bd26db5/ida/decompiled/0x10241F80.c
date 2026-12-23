int __cdecl sub_10241F80(int a1, const char **a2)
{
  CHAR *v2; // eax
  CHAR *v3; // edi
  int v4; // esi

  v2 = sub_1023A8D0(*(LPCWCH *)(a1 + 4));
  v3 = v2;
  if ( v2 == nullptr )
    return 1;
  v4 = strcmp(*a2, v2);
  if ( v4 != 0 )
    v4 = v4 < 0 ? -1 : 1;
  memset(v3, 0, strlen(v3));
  free(v3);
  return v4;
}
