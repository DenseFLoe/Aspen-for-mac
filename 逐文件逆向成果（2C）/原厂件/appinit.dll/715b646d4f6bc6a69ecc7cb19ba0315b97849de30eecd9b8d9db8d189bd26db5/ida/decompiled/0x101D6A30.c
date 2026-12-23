int __cdecl sub_101D6A30(int a1, int a2, int a3, int *a4, int *a5)
{
  int *v5; // ebx
  int v6; // edi
  int v7; // esi
  int v8; // ebp
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char v14; // si
  bool v15; // zf
  int v16; // eax
  int v17; // ebx
  size_t v18; // eax
  int v19; // esi
  int v20; // eax
  size_t *v22; // [esp+10h] [ebp-8h]
  void *Block; // [esp+14h] [ebp-4h] BYREF

  v5 = (int *)a1;
  v6 = 0;
  if ( sub_10147B80(a1) <= 0 )
    return 1;
  while ( 2 )
  {
    v7 = sub_10147D40(v5, v6);
    v22 = nullptr;
    v8 = 0;
    v9 = sub_101E8450(v7, 156);
    if ( v9 != 0 )
      v22 = *(size_t **)(v9 + 4);
    v10 = sub_101E8450(v7, 157);
    if ( v10 != 0 )
      v8 = *(_DWORD *)(v10 + 4);
    switch ( sub_101E8540(v7) )
    {
      case 0x96:
        if ( a4 == nullptr || *a4 != 0 )
          goto LABEL_26;
        v11 = sub_101E8470(v7);
        v12 = sub_101D52C0(v11);
        *a4 = v12;
        goto LABEL_24;
      case 0x97:
        if ( a4 == nullptr || *a4 != 0 )
          goto LABEL_26;
        v13 = sub_101E8550(v7, a2, a3);
        v14 = v13;
        if ( v13 != 0 )
        {
          *a4 = sub_101D52C0(v13);
          sub_1016D190(v14);
          v15 = *a4 == 0;
LABEL_25:
          if ( !v15 )
            goto LABEL_26;
        }
        return 0;
      case 0x98:
        if ( sub_101E8500(v7) != 158 )
          goto LABEL_26;
        v16 = sub_101E84B0(v7);
        v17 = v16;
        if ( v16 == 0 )
          return 0;
        if ( v8 == 0 || sub_101AA240(v16, *(const char **)(v8 + 8), *(_DWORD *)v8) != 0 )
        {
          if ( v22 == nullptr
            || ((v18 = sub_101AA300(&Block, v22)) & 0x80000000) != 0
            || (v19 = sub_101AA1A0(v17, (const char *)Block, v18), sub_100F4610(Block), v19 != 0) )
          {
            if ( sub_10147C10(a5, v17) != 0 )
            {
              v5 = (int *)a1;
LABEL_26:
              if ( ++v6 >= sub_10147B80((int)v5) )
                return 1;
              continue;
            }
          }
        }
        sub_101A98B0(v17);
        return 0;
      case 0x9B:
        v20 = sub_101E8490(v7);
        v12 = sub_101D6A30(v20, a2, a3, a4, a5);
LABEL_24:
        v15 = v12 == 0;
        goto LABEL_25;
      default:
        goto LABEL_26;
    }
  }
}
