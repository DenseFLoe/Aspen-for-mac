void **__cdecl sub_101EB5A0(int a1, int a2, int *a3)
{
  void **v3; // ebp
  void **v4; // edi
  int v5; // esi
  void **result; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // esi
  const char *v10; // eax
  char **v11; // eax
  void ***v12; // eax
  int *Block; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h]

  v3 = nullptr;
  v4 = nullptr;
  v5 = sub_10147B80((int)a3);
  v14 = v5;
  result = sub_10147B30(nullptr, v5);
  Block = (int *)result;
  if ( result != nullptr )
  {
    v7 = 0;
    if ( v5 > 0 )
    {
      while ( 1 )
      {
        v8 = sub_10147D40(a3, v7);
        v9 = v8;
        if ( *(_DWORD *)(v8 + 8) == 0 )
          break;
        v10 = *(const char **)(v8 + 4);
        if ( v10 == nullptr )
          break;
        v3 = (void **)sub_10143410(v10, nullptr);
        v11 = sub_10143410(*(const char **)(v9 + 8), nullptr);
        v4 = (void **)v11;
        if ( v3 == nullptr || v11 == nullptr )
        {
          sub_100F7360(34, 145, 110, (int)"crypto\\x509v3\\v3_pmaps.c", 92);
          goto LABEL_14;
        }
        v12 = (void ***)sub_10157D30((int)&unk_103BD460);
        if ( v12 == nullptr )
        {
          sub_100F7360(34, 145, 65, (int)"crypto\\x509v3\\v3_pmaps.c", 98);
          goto LABEL_15;
        }
        *v12 = v3;
        v12[1] = v4;
        v4 = nullptr;
        v3 = nullptr;
        sub_10147C10(Block, (int)v12);
        if ( ++v7 >= v14 )
          return (void **)Block;
      }
      sub_100F7360(34, 145, 110, (int)"crypto\\x509v3\\v3_pmaps.c", 84);
LABEL_14:
      sub_100F6B60(6, "section:", *(_DWORD *)v9, ",name:", *(_DWORD *)(v9 + 4), ",value:", *(_DWORD *)(v9 + 8));
LABEL_15:
      sub_1015AC20(v3);
      sub_1015AC20(v4);
      sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_101EB7B0);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 145, 65, (int)"crypto\\x509v3\\v3_pmaps.c", 76);
    return nullptr;
  }
  return result;
}
