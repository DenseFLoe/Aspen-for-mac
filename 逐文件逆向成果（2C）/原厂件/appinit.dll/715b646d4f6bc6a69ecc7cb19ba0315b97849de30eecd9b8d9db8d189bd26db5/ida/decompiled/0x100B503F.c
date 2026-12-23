int __cdecl sub_100B503F(int a1, int a2)
{
  void *v2; // edi
  void *v3; // ebp
  int v4; // ebx
  void *v5; // ecx
  int i; // esi
  void *v7; // esi
  int v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // ebx
  size_t v11; // edi
  int v12; // ecx
  void *v13; // eax
  size_t v14; // edi
  void *v15; // esi
  size_t v17; // [esp+8h] [ebp-7Ch]
  size_t v18; // [esp+8h] [ebp-7Ch]
  void *Block; // [esp+1Ch] [ebp-68h] BYREF
  size_t v20; // [esp+20h] [ebp-64h]
  void *Src; // [esp+24h] [ebp-60h]
  char *Str1; // [esp+28h] [ebp-5Ch] BYREF
  size_t Size; // [esp+2Ch] [ebp-58h] BYREF
  int v24; // [esp+30h] [ebp-54h]
  int v25; // [esp+34h] [ebp-50h]
  _BYTE v26[16]; // [esp+38h] [ebp-4Ch] BYREF
  _DWORD v27[5]; // [esp+48h] [ebp-3Ch] BYREF
  _BYTE v28[40]; // [esp+5Ch] [ebp-28h] BYREF

  v2 = nullptr;
  v3 = nullptr;
  Src = nullptr;
  Str1 = nullptr;
  Block = nullptr;
  Size = 0;
  v24 = 0;
  if ( a1 == 0 )
    return 3501;
  v4 = a2;
  if ( a2 == 0 )
    return 3501;
  memset(v28, 0, sizeof(v28));
  memset(v26, 0, sizeof(v26));
  memset(&byte_1053A070, 0, 0x200u);
  sub_100B4BB9(v5);
  i = sub_100B53D0(0, a1, *(_DWORD *)(*(_DWORD *)a2 + 4), v28, (int)&Str1, (int)&Size);
  if ( i == 0 )
  {
    Size = dword_1053A06C;
    v3 = malloc(dword_1053A06C);
    if ( v3 != nullptr
      && (v25 = *(_DWORD *)(*(_DWORD *)a2 + 4),
          v20 = *(&dword_1053A004 + 2 * v25),
          v7 = malloc(v20),
          Src = v7,
          v7 != nullptr) )
    {
      sub_100149D8(2, off_1040A8F8[0], 1198, "Executed for persistence type %d, value size %d", v25, v20);
      if ( dword_104F4414 == 0 )
        goto LABEL_25;
      v8 = ((int (__cdecl *)(int, _DWORD, void *, size_t, void *, size_t, char *))dword_104F4414)(
             1,
             *(_DWORD *)(*(_DWORD *)a2 + 4),
             v3,
             Size,
             v7,
             v20,
             &byte_1053A070);
LABEL_24:
      for ( i = v8; i == 0; i = 3525 )
      {
        if ( strcmp(Str1, (const char *)v3) == 0 )
        {
          v15 = Src;
        }
        else
        {
          ++v24;
          v9 = malloc(0x38u);
          v10 = v9;
          if ( v9 == nullptr )
            goto LABEL_5;
          v11 = Size;
          v17 = Size;
          v12 = *(_DWORD *)(*(_DWORD *)a2 + 4);
          v9[1] = 0;
          *v9 = v12;
          memmove(v9 + 2, v3, v17);
          if ( sub_100B4271(a1, (size_t)v3, v11, v28, 8u, &Block, dword_1053A068) != 0 )
            v10[1] = 1;
          v2 = Block;
          if ( Block != nullptr )
          {
            free(Block);
            v2 = nullptr;
            Block = nullptr;
          }
          v18 = v20;
          v10[13] = v20;
          v13 = malloc(v18);
          v10[12] = v13;
          if ( v13 == nullptr )
          {
            i = 3509;
            free(v10);
            goto LABEL_29;
          }
          v14 = v20;
          memmove(v13, Src, v20);
          v15 = Src;
          if ( sub_100B4271(
                 a1,
                 (size_t)Src,
                 v14,
                 v28,
                 8u,
                 &Block,
                 *(&dword_1053A000 + 2 * *(_DWORD *)(*(_DWORD *)a2 + 4))) != 0 )
            v10[1] = 2;
          v2 = Block;
          if ( Block != nullptr )
          {
            free(Block);
            v2 = nullptr;
            Block = nullptr;
          }
          sub_100B5386(v10);
          v4 = a2;
        }
        if ( dword_104F4414 != 0 )
        {
          v8 = ((int (__cdecl *)(_DWORD, _DWORD, void *, size_t, void *, size_t, char *))dword_104F4414)(
                 0,
                 *(_DWORD *)(*(_DWORD *)v4 + 4),
                 v3,
                 Size,
                 v15,
                 v20,
                 &byte_1053A070);
          goto LABEL_24;
        }
LABEL_25:
        ;
      }
      v27[0] = 0;
      v27[1] = 0;
      v27[4] = v24;
      v27[3] = 0x7FFFFFFF;
      v27[2] = 0x7FFFFFFF;
      sub_100149D8(2, off_1040A8F8[0], 1253, "Total records fetched is ", v24);
      memmove(*(void **)(v4 + 20), v27, *(_DWORD *)(v4 + 8));
      if ( i == 10 )
        i = 0;
    }
    else
    {
LABEL_5:
      i = 3509;
    }
  }
LABEL_29:
  if ( Str1 != nullptr )
    free(Str1);
  if ( v3 != nullptr )
    free(v3);
  if ( Src != nullptr )
    free(Src);
  if ( v2 != nullptr )
    free(v2);
  if ( i != 0 && byte_1053A070 != 0 )
    sub_100149D8(2, off_1040A8F8[0], 1265, &byte_1053A070);
  return sub_100B4FBD(i);
}
