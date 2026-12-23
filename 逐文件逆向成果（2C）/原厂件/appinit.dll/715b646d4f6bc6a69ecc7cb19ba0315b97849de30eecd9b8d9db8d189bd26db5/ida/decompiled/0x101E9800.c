int *__cdecl sub_101E9800(int a1, int a2, int a3)
{
  int *v3; // esi
  int v4; // ebx
  int *v5; // ebp
  int v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // ebx
  char *v11; // eax
  int v12; // ebp
  const char *v13; // eax
  char *v14; // esi
  char **v15; // eax
  int *Block; // [esp+Ch] [ebp-14h]
  int v17; // [esp+10h] [ebp-10h]
  _BYTE v18[4]; // [esp+14h] [ebp-Ch] BYREF
  int v20; // [esp+1Ch] [ebp-4h]

  v3 = (int *)a3;
  v4 = sub_10147B80(a3);
  v17 = v4;
  v5 = (int *)sub_10147B30(nullptr, v4);
  Block = v5;
  if ( v5 != nullptr )
  {
    v7 = 0;
    if ( v4 <= 0 )
    {
      return v5;
    }
    else
    {
      while ( 1 )
      {
        v8 = sub_10147D40(v3, v7);
        v9 = sub_10157D30((int)&unk_103BC84C);
        v10 = v9;
        if ( v9 == 0 )
          break;
        sub_10147C10(v5, v9);
        v11 = strchr(*(const char **)(v8 + 4), 59);
        if ( v11 == nullptr )
        {
          sub_100F7360(34, 139, 143, (int)"crypto\\x509v3\\v3_info.c", 128);
          goto LABEL_13;
        }
        v12 = (int)&v11[-*(_DWORD *)(v8 + 4)];
        v20 = *(_DWORD *)(v8 + 8);
        if ( sub_101E3740(*(_DWORD **)(v10 + 4), a1, a2, (int)v18, 0) == nullptr )
          goto LABEL_12;
        v13 = sub_10152B20(*(_BYTE **)(v8 + 4), v12);
        v14 = (char *)v13;
        if ( v13 == nullptr )
        {
          sub_100F7360(34, 139, 65, (int)"crypto\\x509v3\\v3_info.c", 138);
          goto LABEL_12;
        }
        v15 = sub_10143410(v13, nullptr);
        *(_DWORD *)v10 = v15;
        if ( v15 == nullptr )
        {
          sub_100F7360(34, 139, 119, (int)"crypto\\x509v3\\v3_info.c", 144);
          sub_100F6B60(2, "value=", v14);
          sub_100F4610(v14);
LABEL_12:
          v5 = Block;
          goto LABEL_13;
        }
        sub_100F4610(v14);
        v5 = Block;
        v3 = (int *)a3;
        if ( ++v7 >= v17 )
          return v5;
      }
      sub_100F7360(34, 139, 65, (int)"crypto\\x509v3\\v3_info.c", 121);
LABEL_13:
      sub_10147BB0(v5, (void (__cdecl *)(_DWORD))sub_101E9A00);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 139, 65, (int)"crypto\\x509v3\\v3_info.c", 114);
    return nullptr;
  }
}
