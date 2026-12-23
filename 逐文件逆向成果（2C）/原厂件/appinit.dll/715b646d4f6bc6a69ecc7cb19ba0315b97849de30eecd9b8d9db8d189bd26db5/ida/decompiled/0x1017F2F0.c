int __cdecl sub_1017F2F0(int a1, _BYTE *a2, int a3, _DWORD *a4, _DWORD *a5, signed int Size)
{
  _DWORD *v6; // eax
  _BYTE *v7; // ebp
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // edx
  _BYTE *v12; // ebx
  int v13; // esi
  void **v14; // eax
  int v15; // esi
  _BYTE *v16; // ecx
  int i; // edx
  void **Block; // [esp+10h] [ebp-14h]
  int v20; // [esp+14h] [ebp-10h]
  int v21; // [esp+18h] [ebp-Ch]
  int v22; // [esp+1Ch] [ebp-8h]
  int v23; // [esp+20h] [ebp-4h]
  _DWORD *v24; // [esp+38h] [ebp+14h]

  v6 = a5;
  v7 = nullptr;
  if ( a5 == nullptr )
    v6 = a4;
  v22 = 0;
  Block = nullptr;
  v24 = v6;
  v8 = sub_101425F0((int)a4);
  v9 = Size;
  v20 = v8;
  if ( v8 >= 0 )
  {
    if ( Size == -1 )
    {
      v9 = v8;
    }
    else if ( Size == -2 )
    {
      v9 = -3;
    }
    else if ( Size < -3 )
    {
      sub_100F7360(4, 152, 136, (int)"crypto\\rsa\\rsa_pss.c", 174);
      goto LABEL_37;
    }
    v23 = ((unsigned __int8)sub_10153680(*(_DWORD **)(a1 + 16)) - 1) & 7;
    v10 = sub_1017DA10(a1);
    v11 = v10;
    v12 = a2;
    v21 = v10;
    if ( v23 == 0 )
    {
      *a2 = 0;
      v12 = a2 + 1;
      v11 = v10 - 1;
      v21 = v10 - 1;
    }
    if ( v11 < v20 + 2 )
    {
      sub_100F7360(4, 152, 110, (int)"crypto\\rsa\\rsa_pss.c", 186);
      goto LABEL_37;
    }
    v13 = v11 - v20;
    if ( v9 == -3 )
    {
      v9 = v13 - 2;
    }
    else if ( v9 > v13 - 2 )
    {
      sub_100F7360(4, 152, 110, (int)"crypto\\rsa\\rsa_pss.c", 193);
      goto LABEL_37;
    }
    if ( v9 > 0 )
    {
      v7 = sub_100F45E0(v9);
      if ( v7 == nullptr )
      {
        sub_100F7360(4, 152, 65, (int)"crypto\\rsa\\rsa_pss.c", 200);
        goto LABEL_37;
      }
      if ( sub_1016D5C0() <= 0 )
        goto LABEL_37;
    }
    v14 = (void **)sub_100F4DE0();
    Block = v14;
    if ( v14 != nullptr
      && sub_100F4A90((int)v14, a4, nullptr) != 0
      && sub_100F4C40((int)Block) != 0
      && sub_100F4C40((int)Block) != 0
      && (v9 == 0 || sub_100F4C40((int)Block) != 0)
      && sub_100F49F0(Block, (int)&v12[v13 - 1], nullptr) != 0
      && sub_1017E9C0((int)v12, v13 - 1, (int)&v12[v13 - 1], v20, v24) == 0 )
    {
      v15 = v13 - v9;
      v12[v15 - 2] ^= 1u;
      v16 = &v12[v15 - 1];
      if ( v9 > 0 )
      {
        for ( i = 0; i < v9; ++i )
          *v16++ ^= v7[i];
      }
      if ( v23 != 0 )
        *v12 &= 255 >> (8 - v23);
      v22 = 1;
      v12[v21 - 1] = -68;
    }
  }
LABEL_37:
  sub_100F4DC0(Block);
  sub_100F46D0(v7, v9);
  return v22;
}
