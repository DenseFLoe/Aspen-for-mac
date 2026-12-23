int __cdecl sub_100226A2(LPCSTR lpName, _BYTE *a2, int a3)
{
  CHAR *v3; // eax
  CHAR *v4; // esi

  v3 = sub_10013860(lpName);
  v4 = v3;
  if ( v3 == nullptr )
    return -2;
  sub_10002A3F(a2, v3, a3);
  free(v4);
  return 0;
}
