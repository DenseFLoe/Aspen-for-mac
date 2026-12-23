int __cdecl sub_101D9560(_DWORD *a1, int **a2)
{
  int result; // eax
  int v4; // ebx
  _BYTE *v5; // ebp
  int v6; // eax
  int *v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  int *v12; // esi
  int v13; // eax
  void *v14; // eax
  int v15; // eax
  int *v16; // edi
  int v17; // esi
  int v18; // [esp-10h] [ebp-68h]
  void **v19; // [esp+4h] [ebp-54h] BYREF
  int v20; // [esp+8h] [ebp-50h] BYREF
  int *v21; // [esp+Ch] [ebp-4Ch]
  void *Block; // [esp+10h] [ebp-48h] BYREF
  int v23; // [esp+14h] [ebp-44h]
  char Src[64]; // [esp+18h] [ebp-40h] BYREF
  void *v25; // [esp+5Ch] [ebp+4h]

  v23 = 0;
  if ( a1 == nullptr )
  {
    sub_100F7360(33, 128, 143, (int)"crypto\\pkcs7\\pk7_doit.c", 653);
    return 0;
  }
  if ( a1[5] == 0 )
  {
    sub_100F7360(33, 128, 122, (int)"crypto\\pkcs7\\pk7_doit.c", 658);
    return 0;
  }
  v25 = sub_100F4DE0();
  if ( v25 == nullptr )
  {
    sub_100F7360(33, 128, 65, (int)"crypto\\pkcs7\\pk7_doit.c", 664);
    return 0;
  }
  v4 = sub_10142F80(a1[4]);
  a1[2] = 0;
  switch ( v4 )
  {
    case 21:
      v5 = (_BYTE *)a1[5];
      goto LABEL_38;
    case 22:
      v9 = a1[5];
      v7 = *(int **)(v9 + 16);
      v18 = *(_DWORD *)(v9 + 20);
      v21 = v7;
      v5 = (_BYTE *)sub_101D9E50(v18);
      if ( sub_10142F80(*(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 16)) == 21 && a1[3] != 0 )
      {
        sub_10157180(v5);
        v5 = nullptr;
        *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 20) = 0;
      }
      goto LABEL_21;
    case 23:
      v5 = *(_BYTE **)(*(_DWORD *)(a1[5] + 8) + 8);
      if ( v5 != nullptr )
        goto LABEL_38;
      v5 = (_BYTE *)sub_10157290();
      if ( v5 == nullptr )
      {
        sub_100F7360(33, 128, 65, (int)"crypto\\pkcs7\\pk7_doit.c", 694);
        goto LABEL_51;
      }
      *(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 8) = v5;
      goto LABEL_38;
    case 24:
      v6 = a1[5];
      v7 = *(int **)(v6 + 16);
      v8 = *(_DWORD *)(v6 + 20);
      v21 = v7;
      v5 = *(_BYTE **)(v8 + 8);
      if ( v5 == nullptr )
      {
        v5 = (_BYTE *)sub_10157290();
        if ( v5 == nullptr )
        {
          sub_100F7360(33, 128, 65, (int)"crypto\\pkcs7\\pk7_doit.c", 682);
          goto LABEL_51;
        }
        *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 8) = v5;
      }
LABEL_21:
      if ( v7 != nullptr )
      {
        v10 = 0;
        if ( sub_10147B80((int)v7) > 0 )
        {
          do
          {
            v11 = sub_10147D40(v7, v10);
            v12 = (int *)v11;
            if ( *(_DWORD *)(v11 + 28) != 0 )
            {
              v13 = sub_10142F80(**(_DWORD **)(v11 + 8));
              if ( sub_101D9DA0(&v19, a2, v13) == 0 || sub_100F4C50(v25, (int)v19) == 0 )
                goto LABEL_51;
              if ( sub_10147B80(v12[3]) <= 0 )
              {
                v20 = sub_100F5D80(v12[7]);
                v14 = sub_100F45E0(v20);
                Block = v14;
                if ( v14 == nullptr )
                  goto LABEL_51;
                if ( sub_101AAE20((void **)v25, (int)v14, &v20, v12[7]) == 0 )
                {
                  sub_100F4610(Block);
                  sub_100F7360(33, 128, 6, (int)"crypto\\pkcs7\\pk7_doit.c", 766);
                  goto LABEL_51;
                }
                sub_1015D790(v12[5], (int)Block, v20);
              }
              else if ( sub_101D9F80((size_t)v12, (int)v25) == 0 )
              {
                goto LABEL_51;
              }
            }
            v7 = v21;
            ++v10;
          }
          while ( v10 < sub_10147B80((int)v21) );
        }
      }
      else
      {
LABEL_38:
        if ( v4 == 25 )
        {
          v15 = sub_10142F80(**(_DWORD **)(a1[5] + 4));
          if ( sub_101D9DA0(&v19, a2, v15) == 0
            || sub_100F49F0(v19, (int)Src, &Block) == 0
            || sub_1017D290(*(_DWORD *)(a1[5] + 12), Src, (signed int)Block) == 0 )
          {
            goto LABEL_51;
          }
        }
      }
      if ( sub_10142F80(a1[4]) != 22 || sub_1018ED80(a1, 2, 0) == 0 )
      {
        if ( v5 == nullptr )
          goto LABEL_51;
        if ( (v5[12] & 0x10) == 0 )
        {
          v16 = sub_101482E0(a2, 1025);
          if ( v16 == nullptr )
          {
            sub_100F7360(33, 128, 107, (int)"crypto\\pkcs7\\pk7_doit.c", 796);
            goto LABEL_51;
          }
          v17 = sub_10148200(v16, 3, 0, (int)&Block);
          sub_10148AB0((int)v16, 512);
          sub_10148200(v16, 130, 0, 0);
          sub_1015D790((int)v5, (int)Block, v17);
        }
      }
      v23 = 1;
LABEL_51:
      sub_100F4DC0(v25);
      result = v23;
      break;
    case 25:
      v5 = (_BYTE *)sub_101D9E50(*(_DWORD *)(a1[5] + 8));
      if ( sub_10142F80(*(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 16)) == 21 && a1[3] != 0 )
      {
        sub_10157180(v5);
        v5 = nullptr;
        *(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 20) = 0;
      }
      goto LABEL_38;
    default:
      sub_100F7360(33, 128, 112, (int)"crypto\\pkcs7\\pk7_doit.c", 722);
      goto LABEL_51;
  }
  return result;
}
