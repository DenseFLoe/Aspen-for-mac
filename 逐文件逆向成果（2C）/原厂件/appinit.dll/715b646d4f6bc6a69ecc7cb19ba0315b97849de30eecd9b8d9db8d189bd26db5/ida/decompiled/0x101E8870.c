int *__cdecl sub_101E8870(int a1, int a2, const char *a3)
{
  void *v3; // edi
  int v4; // eax
  int v5; // ebp
  int v7; // ebx
  int v8; // eax
  _DWORD *v9; // esi
  const char *v10; // edi
  int v11; // eax
  int v12; // eax
  int v13; // edi
  int v14; // esi
  void **v15; // edi
  void ***v16; // eax
  void *Block; // [esp+8h] [ebp-10h]
  int *v18; // [esp+Ch] [ebp-Ch]
  int v19; // [esp+10h] [ebp-8h]
  int v20; // [esp+14h] [ebp-4h]

  v3 = sub_101DEBC0(a3);
  Block = v3;
  v4 = sub_10147B80((int)v3);
  v5 = v4;
  v20 = v4;
  if ( v3 == nullptr )
  {
    sub_100F7360(34, 130, 34, (int)"crypto\\x509v3\\v3_cpols.c", 101);
    return nullptr;
  }
  v18 = (int *)sub_10147B30(nullptr, v4);
  if ( v18 != nullptr )
  {
    v7 = 0;
    v19 = 0;
    if ( v5 <= 0 )
    {
LABEL_21:
      sub_10147BB0(v3, (void (__cdecl *)(_DWORD))sub_101DE840);
      return v18;
    }
    while ( 1 )
    {
      v8 = sub_10147D40((int *)v3, v7);
      v9 = (_DWORD *)v8;
      if ( *(_DWORD *)(v8 + 8) != 0 )
        break;
      v10 = *(const char **)(v8 + 4);
      if ( v10 == nullptr )
        break;
      v11 = strcmp(*(const char **)(v8 + 4), "ia5org");
      if ( v11 != 0 )
        v11 = v11 < 0 ? -1 : 1;
      if ( v11 != 0 )
      {
        if ( *v10 == 64 )
        {
          v12 = sub_101E38A0(a2);
          v13 = v12;
          if ( v12 == 0 )
          {
            sub_100F7360(34, 130, 135, (int)"crypto\\x509v3\\v3_cpols.c", 129);
            goto LABEL_27;
          }
          v14 = sub_101E9030(a2, v12, v19);
          sub_101E38E0(a2, v13);
          if ( v14 == 0 )
            goto LABEL_28;
        }
        else
        {
          v15 = (void **)sub_10143410(v10, nullptr);
          if ( v15 == nullptr )
          {
            sub_100F7360(34, 130, 110, (int)"crypto\\x509v3\\v3_cpols.c", 141);
            goto LABEL_27;
          }
          v16 = (void ***)sub_10157D30((int)&unk_103BC3A4);
          v14 = (int)v16;
          if ( v16 == nullptr )
          {
            sub_1015AC20(v15);
            sub_100F7360(34, 130, 65, (int)"crypto\\x509v3\\v3_cpols.c", 148);
            goto LABEL_28;
          }
          *v16 = v15;
        }
        if ( sub_10147C10(v18, v14) == 0 )
        {
          sub_101E8B20(v14);
          sub_100F7360(34, 130, 65, (int)"crypto\\x509v3\\v3_cpols.c", 155);
          goto LABEL_28;
        }
      }
      else
      {
        v19 = 1;
      }
      v3 = Block;
      if ( ++v7 >= v20 )
        goto LABEL_21;
    }
    sub_100F7360(34, 130, 134, (int)"crypto\\x509v3\\v3_cpols.c", 117);
LABEL_27:
    sub_100F6B60(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
  }
  else
  {
    sub_100F7360(34, 130, 65, (int)"crypto\\x509v3\\v3_cpols.c", 107);
  }
LABEL_28:
  sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_101DE840);
  sub_10147BB0(v18, (void (__cdecl *)(_DWORD))sub_101E8B20);
  return nullptr;
}
