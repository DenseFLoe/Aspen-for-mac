int __cdecl sub_101EA490(int a1, _DWORD *a2, int *a3)
{
  char v3; // bl
  int i; // edi
  int v5; // esi
  int v6; // eax
  const char *v7; // eax
  int v8; // eax
  int v9; // eax
  const char *v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  void *v17; // ebp
  void *v18; // eax
  void *v19; // ebx
  int v20; // eax
  void *v21; // eax
  void **v22; // edi
  _DWORD *v23; // esi
  int v24; // eax
  _DWORD *v25; // ebx
  char v26; // [esp+13h] [ebp-15h]
  char v27; // [esp+14h] [ebp-14h]
  void *v28; // [esp+18h] [ebp-10h]
  void *v29; // [esp+1Ch] [ebp-Ch]
  int *v30; // [esp+1Ch] [ebp-Ch]
  void *Block; // [esp+20h] [ebp-8h]
  char v32; // [esp+24h] [ebp-4h]

  v3 = 0;
  v26 = 0;
  v29 = nullptr;
  v27 = 0;
  v28 = nullptr;
  v32 = 0;
  Block = nullptr;
  for ( i = 0; i < sub_10147B80((int)a3); ++i )
  {
    v5 = sub_10147D40(a3, i);
    v6 = strcmp(*(const char **)(v5 + 4), "keyid");
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 != 0 )
    {
      v9 = strcmp(*(const char **)(v5 + 4), "issuer");
      if ( v9 != 0 )
        v9 = v9 < 0 ? -1 : 1;
      if ( v9 != 0 )
      {
        sub_100F7360(34, 119, 120, (int)"crypto\\x509v3\\v3_akey.c", 94);
        sub_100F6B60(2, "name=", *(_DWORD *)(v5 + 4));
        return 0;
      }
      v10 = *(const char **)(v5 + 8);
      v3 = 1;
      v27 = 1;
      if ( v10 != nullptr )
      {
        v11 = strcmp(v10, "always");
        if ( v11 != 0 )
          v11 = v11 < 0 ? -1 : 1;
        v3 = 1;
        if ( v11 == 0 )
          v3 = 2;
        v27 = v3;
      }
    }
    else
    {
      v7 = *(const char **)(v5 + 8);
      v26 = 1;
      if ( v7 != nullptr )
      {
        v8 = strcmp(v7, "always");
        if ( v8 != 0 )
          v8 = v8 < 0 ? -1 : 1;
        v3 = v27;
        if ( v8 == 0 )
          v26 = 2;
      }
      else
      {
        v3 = v27;
      }
    }
  }
  if ( a2 == nullptr )
  {
LABEL_53:
    sub_100F7360(34, 119, 121, (int)"crypto\\x509v3\\v3_akey.c", 104);
    return 0;
  }
  v12 = a2[1];
  if ( v12 == 0 )
  {
    if ( *a2 == 1 )
      return sub_101DA1B0();
    goto LABEL_53;
  }
  if ( v26 == 0
    || ((v13 = sub_101B07B0(v12, 0x52u, -1)) < 0 || (v14 = sub_101B0790(v12, v13)) == 0
      ? (void *)(v15 = 0)
      : (v15 = sub_101DF5E0(v14), v29 = (void *)v15),
        v26 != 2 || v15 != 0) )
  {
    v17 = v29;
    if ( v3 != 0 && v29 == nullptr || v3 == 2 )
    {
      v18 = (void *)sub_1014A760(v12);
      v19 = sub_10198710(v18);
      v28 = v19;
      v20 = sub_101A74C0(v12);
      v21 = sub_1017D280(v20);
      Block = v21;
      if ( v19 == nullptr || v21 == nullptr )
      {
        sub_100F7360(34, 119, 122, (int)"crypto\\x509v3\\v3_akey.c", 126);
        goto LABEL_38;
      }
    }
    else
    {
      v19 = nullptr;
    }
    v23 = (_DWORD *)sub_101DA1B0();
    if ( v23 != nullptr )
    {
      if ( v19 == nullptr )
      {
        v23[1] = 0;
        v23[2] = Block;
        *v23 = v29;
        return (int)v23;
      }
      v30 = sub_10147B00();
      if ( v30 != nullptr )
      {
        v24 = sub_101AB140();
        v22 = (void **)v30;
        v25 = (_DWORD *)v24;
        v32 = v24;
        if ( v24 != 0 && sub_10147C10(v30, v24) != 0 )
        {
          v25[1] = v28;
          *v25 = 4;
          v23[1] = v30;
          v23[2] = Block;
          *v23 = v17;
          return (int)v23;
        }
        LOBYTE(v19) = (_BYTE)v28;
      }
      else
      {
        v22 = nullptr;
      }
      sub_100F7360(34, 119, 65, (int)"crypto\\x509v3\\v3_akey.c", 138);
LABEL_39:
      sub_10147A00(v22);
      sub_101AB120(v32);
      sub_10198730((char)v19);
      sub_10157180(Block);
      sub_10157180(v17);
      return 0;
    }
LABEL_38:
    v22 = nullptr;
    goto LABEL_39;
  }
  sub_100F7360(34, 119, 123, (int)"crypto\\x509v3\\v3_akey.c", 116);
  return 0;
}
