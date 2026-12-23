void **__cdecl sub_101E28E0(int a1, int a2, int a3)
{
  int *v3; // edi
  int v4; // ebp
  void **v5; // ebx
  int i; // esi
  int v8; // edi
  const char *v9; // ecx
  int v10; // eax
  int v11; // eax

  v3 = (int *)a3;
  v4 = sub_10147B80(a3);
  v5 = sub_10147B30(nullptr, v4);
  if ( v5 == nullptr )
  {
    sub_100F7360(34, 153, 65, (int)"crypto\\x509v3\\v3_alt.c", 210);
    sub_10147A00(nullptr);
    return nullptr;
  }
  for ( i = 0; i < v4; ++i )
  {
    v8 = sub_10147D40(v3, i);
    if ( sub_101DF3C0(*(char **)(v8 + 4), "issuer") != 0 )
      goto LABEL_11;
    v9 = *(const char **)(v8 + 8);
    if ( v9 == nullptr )
      goto LABEL_11;
    v10 = strcmp(v9, "copy");
    if ( v10 != 0 )
      v10 = v10 < 0 ? -1 : 1;
    if ( v10 != 0 )
    {
LABEL_11:
      v11 = sub_101E3740(0, a1, a2, v8, 0);
      if ( v11 == 0 )
      {
LABEL_10:
        sub_10147BB0(v5, (void (__cdecl *)(_DWORD))sub_101AB120);
        return nullptr;
      }
      sub_10147C10((int *)v5, v11);
    }
    else if ( sub_101E31C0(a2, v5) == 0 )
    {
      goto LABEL_10;
    }
    v3 = (int *)a3;
  }
  return v5;
}
