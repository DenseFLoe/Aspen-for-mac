int __cdecl sub_1017F560(int a1, int a2, _DWORD *a3, _DWORD *a4, _BYTE *a5, int a6)
{
  _BYTE *v6; // ebp
  _DWORD *v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  _BYTE *v11; // esi
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // ebx
  _BYTE *v15; // ecx
  int v16; // esi
  unsigned int v17; // edi
  signed int v18; // esi
  char v19; // al
  int v20; // esi
  _DWORD *v21; // ecx
  bool v22; // cf
  unsigned int v23; // edi
  void **Block; // [esp+4h] [ebp-54h]
  unsigned int v26; // [esp+8h] [ebp-50h]
  int v27; // [esp+Ch] [ebp-4Ch]
  int v28; // [esp+10h] [ebp-48h]
  unsigned int v29; // [esp+14h] [ebp-44h]
  _BYTE v30[64]; // [esp+18h] [ebp-40h] BYREF
  _DWORD *v31; // [esp+68h] [ebp+10h]

  v27 = 0;
  v6 = nullptr;
  Block = (void **)sub_100F4DE0();
  if ( Block != nullptr )
  {
    v7 = a4;
    if ( a4 == nullptr )
      v7 = a3;
    v31 = v7;
    v8 = sub_101425F0((int)a3);
    v9 = v8;
    v29 = v8;
    if ( v8 >= 0 )
    {
      v10 = a6;
      if ( a6 == -1 )
      {
        v10 = v8;
        a6 = v8;
      }
      else if ( a6 < -3 )
      {
        sub_100F7360(4, 126, 136, (int)"crypto\\rsa\\rsa_pss.c", 63);
        goto LABEL_57;
      }
      v28 = ((unsigned __int8)sub_10153680(*(_DWORD **)(a1 + 16)) - 1) & 7;
      v11 = a5;
      v12 = sub_1017DA10(a1);
      if ( ((unsigned __int8)(255 << v28) & *a5) != 0 )
      {
        sub_100F7360(4, 126, 133, (int)"crypto\\rsa\\rsa_pss.c", 70);
        goto LABEL_57;
      }
      if ( v28 == 0 )
      {
        v11 = a5 + 1;
        --v12;
      }
      if ( v12 < (int)(v9 + 2) )
      {
        sub_100F7360(4, 126, 109, (int)"crypto\\rsa\\rsa_pss.c", 78);
        goto LABEL_57;
      }
      v13 = v12 - v9;
      v26 = v12 - v9;
      if ( v10 == -3 )
      {
        a6 = v12 - v9 - 2;
      }
      else if ( v10 > (int)(v12 - v9 - 2) )
      {
        sub_100F7360(4, 126, 109, (int)"crypto\\rsa\\rsa_pss.c", 84);
        goto LABEL_57;
      }
      if ( v11[v12 - 1] != 0xBC )
      {
        sub_100F7360(4, 126, 134, (int)"crypto\\rsa\\rsa_pss.c", 88);
        goto LABEL_57;
      }
      v14 = (int)&v11[v13 - 1];
      v6 = sub_100F45E0(v13 - 1);
      if ( v6 == nullptr )
      {
        sub_100F7360(4, 126, 65, (int)"crypto\\rsa\\rsa_pss.c", 95);
        goto LABEL_57;
      }
      if ( sub_1017E9C0((int)v6, v26 - 1, v14, v9, v31) >= 0 )
      {
        if ( (int)(v26 - 1) > 0 )
        {
          v15 = v6;
          v16 = v11 - v6;
          v17 = v26 - 1;
          do
          {
            *v15 ^= v15[v16];
            ++v15;
            --v17;
          }
          while ( v17 != 0 );
          v9 = v29;
        }
        if ( v28 != 0 )
          *v6 &= 255 >> (8 - v28);
        v18 = 0;
        if ( *v6 == 0 )
        {
          do
          {
            if ( v18 >= (int)(v26 - 2) )
              break;
            ++v18;
          }
          while ( v6[v18] == 0 );
        }
        v19 = v6[v18];
        v20 = v18 + 1;
        if ( v19 != 1 )
        {
          sub_100F7360(4, 126, 135, (int)"crypto\\rsa\\rsa_pss.c", 106);
          goto LABEL_57;
        }
        if ( a6 != -2 && v26 - 1 - v20 != a6 )
        {
          sub_100F7360(4, 126, 136, (int)"crypto\\rsa\\rsa_pss.c", 110);
          goto LABEL_57;
        }
        if ( sub_100F4A90((int)Block, a3, nullptr) != 0
          && sub_100F4C40((int)Block) != 0
          && sub_100F4C40((int)Block) != 0
          && (v26 - 1 == v20 || sub_100F4C40((int)Block) != 0)
          && sub_100F49F0(Block, (int)v30, nullptr) != 0 )
        {
          v21 = v30;
          v22 = v9 < 4;
          v23 = v9 - 4;
          if ( v22 )
          {
LABEL_47:
            if ( v23 == -4 )
              goto LABEL_56;
          }
          else
          {
            while ( *v21 == *(_DWORD *)v14 )
            {
              ++v21;
              v14 += 4;
              v22 = v23 < 4;
              v23 -= 4;
              if ( v22 )
                goto LABEL_47;
            }
          }
          if ( *(_BYTE *)v21 != *(_BYTE *)v14
            || v23 != -3
            && (*((_BYTE *)v21 + 1) != *(_BYTE *)(v14 + 1)
             || v23 != -2
             && (*((_BYTE *)v21 + 2) != *(_BYTE *)(v14 + 2) || v23 != -1 && *((_BYTE *)v21 + 3) != *(_BYTE *)(v14 + 3))) )
          {
            sub_100F7360(4, 126, 104, (int)"crypto\\rsa\\rsa_pss.c", 124);
            v27 = 0;
            goto LABEL_57;
          }
LABEL_56:
          v27 = 1;
        }
      }
    }
  }
LABEL_57:
  sub_100F4610(v6);
  sub_100F4DC0(Block);
  return v27;
}
