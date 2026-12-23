int __cdecl sub_101A5430(const char *a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // esi
  int v7; // edi
  int v8; // eax
  int v10; // eax

  v6 = a6;
  v7 = 0;
  if ( a1 != nullptr )
  {
    v8 = strcmp(a1, "PUBLIC KEY");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 != 0 )
      return 0;
    *a6 = 1;
  }
  v10 = sub_1016D4A0(nullptr, &a3, a4);
  if ( v10 != 0 )
  {
    *v6 = 1;
    return sub_101D6F30(v10);
  }
  return v7;
}
