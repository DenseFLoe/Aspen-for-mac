void **__cdecl sub_101E2770(int a1, int a2, int a3)
{
  int *v3; // esi
  int v4; // ebp
  void **v5; // edi
  int v7; // ebx
  int v8; // esi
  const char *v9; // eax
  int v10; // eax
  int v11; // eax
  const char *v12; // eax
  int v13; // eax
  int v14; // eax

  v3 = (int *)a3;
  v4 = sub_10147B80(a3);
  v5 = sub_10147B30(nullptr, v4);
  if ( v5 == nullptr )
  {
    sub_100F7360(34, 154, 65, (int)"crypto\\x509v3\\v3_alt.c", 289);
    sub_10147A00(nullptr);
    return nullptr;
  }
  v7 = 0;
  if ( v4 > 0 )
  {
    while ( 1 )
    {
      v8 = sub_10147D40(v3, v7);
      if ( sub_101DF3C0(*(char **)(v8 + 4), "email") == 0 )
      {
        v9 = *(const char **)(v8 + 8);
        if ( v9 != nullptr )
        {
          v10 = strcmp(v9, "copy");
          if ( v10 != 0 )
            v10 = v10 < 0 ? -1 : 1;
          if ( v10 == 0 )
            break;
        }
      }
      if ( sub_101DF3C0(*(char **)(v8 + 4), "email") == 0 )
      {
        v12 = *(const char **)(v8 + 8);
        if ( v12 != nullptr )
        {
          v13 = strcmp(v12, "move");
          if ( v13 != 0 )
            v13 = v13 < 0 ? -1 : 1;
          if ( v13 == 0 )
          {
            v11 = sub_101E3090(a2, v5, 1);
LABEL_16:
            if ( v11 == 0 )
              goto LABEL_17;
            goto LABEL_20;
          }
        }
      }
      v14 = sub_101E3740(0, a1, a2, v8, 0);
      if ( v14 == 0 )
      {
LABEL_17:
        sub_10147BB0(v5, (void (__cdecl *)(_DWORD))sub_101AB120);
        return nullptr;
      }
      sub_10147C10((int *)v5, v14);
LABEL_20:
      v3 = (int *)a3;
      if ( ++v7 >= v4 )
        return v5;
    }
    v11 = sub_101E3090(a2, v5, 0);
    goto LABEL_16;
  }
  return v5;
}
