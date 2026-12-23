void *__cdecl sub_101E9A20(int a1, int a2, int a3)
{
  int *v4; // edi
  int v5; // ebp
  _DWORD *v6; // ebx
  int v7; // esi
  const char *v8; // ecx
  const char *v9; // edi
  int v10; // eax
  int v11; // eax
  void *Block; // [esp+0h] [ebp-8h]
  _DWORD *v13; // [esp+4h] [ebp-4h]

  Block = (void *)sub_101571A0();
  if ( Block != nullptr )
  {
    v4 = (int *)a3;
    v5 = 0;
    if ( sub_10147B80(a3) <= 0 )
    {
      return Block;
    }
    else
    {
      while ( 1 )
      {
        v6 = (_DWORD *)sub_10147D40(v4, v5);
        v7 = *(_DWORD *)(a1 + 52);
        v13 = v6;
        v8 = *(const char **)(v7 + 4);
        if ( v8 != nullptr )
          break;
LABEL_16:
        if ( *(_DWORD *)(v7 + 4) == 0 )
        {
          sub_100F7360(34, 101, 111, (int)"crypto\\x509v3\\v3_bitst.c", 86);
          sub_100F6B60(6, "section:", *v6, ",name:", v6[1], ",value:", v6[2]);
          sub_10157180(Block);
          return nullptr;
        }
        if ( ++v5 >= sub_10147B80((int)v4) )
          return Block;
      }
      v9 = (const char *)v6[1];
      while ( 1 )
      {
        v10 = strcmp(*(const char **)(v7 + 8), v9);
        if ( v10 != 0 )
          v10 = v10 < 0 ? -1 : 1;
        if ( v10 == 0 )
          break;
        v11 = strcmp(v8, v9);
        if ( v11 != 0 )
          v11 = v11 < 0 ? -1 : 1;
        if ( v11 == 0 )
          break;
        v8 = *(const char **)(v7 + 16);
        v7 += 12;
        if ( v8 == nullptr )
          goto LABEL_15;
      }
      if ( sub_1018ABA0((int)Block, *(_DWORD *)v7, 1) != 0 )
      {
LABEL_15:
        v4 = (int *)a3;
        v6 = v13;
        goto LABEL_16;
      }
      sub_100F7360(34, 101, 65, (int)"crypto\\x509v3\\v3_bitst.c", 77);
      sub_10157180(Block);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 101, 65, (int)"crypto\\x509v3\\v3_bitst.c", 67);
    return nullptr;
  }
}
