int __cdecl sub_101A5760(const char *a1, int a2, char a3, int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // ebx
  int v7; // edi
  int v8; // eax
  int v10; // eax
  int v11; // esi

  v6 = a6;
  v7 = 0;
  if ( a1 != nullptr )
  {
    v8 = strcmp(a1, "X509 CRL");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 != 0 )
      return 0;
    *a6 = 1;
  }
  v10 = sub_101A9FE0(0, &a3, a4);
  v11 = v10;
  if ( v10 == 0 || (*v6 = 1, (v7 = sub_101D6E40(v10)) == 0) )
    sub_101A9D70(v11);
  return v7;
}
