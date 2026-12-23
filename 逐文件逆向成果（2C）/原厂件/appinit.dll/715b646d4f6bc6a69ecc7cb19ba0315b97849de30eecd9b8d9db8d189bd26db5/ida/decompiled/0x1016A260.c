void **__cdecl sub_1016A260(void *a1)
{
  void **v2; // esi
  _DWORD *v3; // eax
  void **v4; // ebp
  int v5; // eax
  int *v6; // ecx
  _BYTE *v7; // edx
  int v8; // eax
  void **v9; // ebx
  void **v10; // edi
  void **v11; // ebx
  int v12; // eax
  int *v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int *v17; // ebx
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  void *v23; // ecx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v28; // [esp-4h] [ebp-20h]
  int *v29; // [esp+10h] [ebp-Ch]
  int v30; // [esp+10h] [ebp-Ch]
  int v31; // [esp+10h] [ebp-Ch]
  _DWORD *Block; // [esp+14h] [ebp-8h]
  int v33; // [esp+18h] [ebp-4h]
  void **v34; // [esp+20h] [ebp+4h]

  v2 = nullptr;
  v3 = *((_DWORD **)a1 + 1);
  v4 = nullptr;
  Block = nullptr;
  if ( v3 == nullptr || *v3 == 0 || v3[1] == 0 )
  {
    sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 578);
    goto LABEL_11;
  }
  v5 = *((_DWORD *)a1 + 2);
  if ( v5 == 0
    || (v6 = *(int **)v5, *(_DWORD *)v5 == 0)
    || (v7 = (_BYTE *)v6[2]) == nullptr
    || (v8 = *(_DWORD *)(v5 + 4)) == 0
    || *(_DWORD *)(v8 + 8) == 0 )
  {
    sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 591);
    goto LABEL_11;
  }
  v4 = sub_10152FD0(v7, *v6, nullptr);
  if ( v4 == nullptr )
  {
    sub_100F7360(16, 263, 3, (int)"crypto\\ec\\ec_asn1.c", 596);
LABEL_11:
    v9 = nullptr;
    v10 = nullptr;
LABEL_87:
    sub_101647B0(v9);
    v9 = nullptr;
    goto LABEL_88;
  }
  v11 = sub_10152FD0(
          *(_BYTE **)(*(_DWORD *)(*((_DWORD *)a1 + 2) + 4) + 8),
          **(_DWORD **)(*((_DWORD *)a1 + 2) + 4),
          nullptr);
  v34 = v11;
  if ( v11 == nullptr )
  {
    sub_100F7360(16, 263, 3, (int)"crypto\\ec\\ec_asn1.c", 601);
    goto LABEL_85;
  }
  v12 = sub_10142F80(**((_DWORD **)a1 + 1));
  if ( v12 != 407 )
  {
    if ( v12 == 406 )
    {
      v21 = *(_DWORD *)(*((_DWORD *)a1 + 1) + 4);
      if ( v21 == 0 )
      {
        sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 701);
        goto LABEL_85;
      }
      v22 = sub_10189BE0(v21, 0);
      v2 = (void **)v22;
      if ( v22 == 0 )
      {
        sub_100F7360(16, 263, 13, (int)"crypto\\ec\\ec_asn1.c", 706);
        goto LABEL_85;
      }
      if ( !sub_10153540(v22) && !sub_101535C0((int)v2) )
      {
        v33 = sub_10153680(v2);
        if ( v33 > 661 )
        {
          sub_100F7360(16, 263, 143, (int)"crypto\\ec\\ec_asn1.c", 717);
          goto LABEL_85;
        }
        v20 = sub_10191C50(v2, v4, v11, 0);
        v31 = v20;
        goto LABEL_55;
      }
      v28 = 711;
    }
    else
    {
      v28 = 724;
    }
    sub_100F7360(16, 263, 103, (int)"crypto\\ec\\ec_asn1.c", v28);
    goto LABEL_85;
  }
  v13 = *(int **)(*((_DWORD *)a1 + 1) + 4);
  v29 = v13;
  v33 = *v13;
  if ( *v13 > 661 )
  {
    sub_100F7360(16, 263, 143, (int)"crypto\\ec\\ec_asn1.c", 621);
    goto LABEL_85;
  }
  v2 = (void **)sub_10153640();
  if ( v2 == nullptr )
  {
    sub_100F7360(16, 263, 65, (int)"crypto\\ec\\ec_asn1.c", 626);
    goto LABEL_85;
  }
  v14 = sub_10142F80(v13[1]);
  if ( v14 == 682 )
  {
    if ( v13[2] == 0 )
    {
      sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 637);
      goto LABEL_85;
    }
    v15 = sub_10189B40(v13[2]);
    v30 = v15;
    if ( *v13 <= v15 || v15 <= 0 )
    {
      sub_100F7360(16, 263, 137, (int)"crypto\\ec\\ec_asn1.c", 645);
      goto LABEL_85;
    }
    if ( sub_101537F0(v2, *v13) == 0 )
    {
LABEL_85:
      v9 = nullptr;
      goto LABEL_86;
    }
    v16 = sub_101537F0(v2, v30);
  }
  else
  {
    if ( v14 != 683 )
    {
      if ( v14 == 681 )
        sub_100F7360(16, 263, 126, (int)"crypto\\ec\\ec_asn1.c", 685);
      else
        sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 689);
      goto LABEL_85;
    }
    v17 = (int *)v13[2];
    if ( v17 == nullptr )
    {
      sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 661);
      goto LABEL_85;
    }
    v18 = v17[2];
    if ( *v29 <= v18 || (v19 = v17[1], v18 <= v19) || v19 <= *v17 || *v17 <= 0 )
    {
      sub_100F7360(16, 263, 132, (int)"crypto\\ec\\ec_asn1.c", 669);
      goto LABEL_85;
    }
    if ( sub_101537F0(v2, *v29) == 0 || sub_101537F0(v2, *v17) == 0 || sub_101537F0(v2, v17[1]) == 0 )
      goto LABEL_85;
    v16 = sub_101537F0(v2, v17[2]);
  }
  if ( v16 == 0 || sub_101537F0(v2, 0) == 0 )
    goto LABEL_85;
  v20 = sub_10191C00(v2, v4, v34, 0);
  v31 = v20;
LABEL_55:
  if ( v20 == 0 )
  {
    sub_100F7360(16, 263, 16, (int)"crypto\\ec\\ec_asn1.c", 729);
LABEL_57:
    v9 = (void **)v31;
LABEL_86:
    v10 = v34;
    goto LABEL_87;
  }
  if ( *(_DWORD *)(*((_DWORD *)a1 + 2) + 8) != 0 )
  {
    sub_100F4610(*(void **)(v20 + 28));
    v9 = (void **)v31;
    v23 = sub_100F45E0(**(_DWORD **)(*((_DWORD *)a1 + 2) + 8));
    *(_DWORD *)(v31 + 28) = v23;
    if ( v23 == nullptr )
    {
      sub_100F7360(16, 263, 65, (int)"crypto\\ec\\ec_asn1.c", 737);
      goto LABEL_86;
    }
    memmove(v23, *(const void **)(*(_DWORD *)(*((_DWORD *)a1 + 2) + 8) + 8), **(_DWORD **)(*((_DWORD *)a1 + 2) + 8));
    v20 = v31;
    *(_DWORD *)(v31 + 32) = **(_DWORD **)(*((_DWORD *)a1 + 2) + 8);
  }
  if ( *((_DWORD *)a1 + 4) == 0 || (v24 = *((_DWORD *)a1 + 3)) == 0 || *(_DWORD *)(v24 + 8) == 0 )
  {
    sub_100F7360(16, 263, 115, (int)"crypto\\ec\\ec_asn1.c", 746);
    goto LABEL_57;
  }
  v9 = (void **)v31;
  Block = sub_101655F0((_DWORD *)v20);
  if ( Block == nullptr )
    goto LABEL_86;
  sub_1014A950(v31, **(_BYTE **)(*((_DWORD *)a1 + 3) + 8) & 0xFE);
  if ( sub_10165FF0(v31, Block, *(_BYTE **)(*((_DWORD *)a1 + 3) + 8), **((_DWORD **)a1 + 3), nullptr) == 0 )
  {
    sub_100F7360(16, 263, 16, (int)"crypto\\ec\\ec_asn1.c", 760);
    goto LABEL_86;
  }
  v25 = sub_10189BE0(*((_DWORD *)a1 + 4), v4);
  v4 = (void **)v25;
  if ( v25 == 0 )
  {
    sub_100F7360(16, 263, 13, (int)"crypto\\ec\\ec_asn1.c", 766);
    goto LABEL_86;
  }
  if ( sub_10153540(v25) || sub_101535C0((int)v4) )
  {
    sub_100F7360(16, 263, 122, (int)"crypto\\ec\\ec_asn1.c", 770);
    goto LABEL_86;
  }
  if ( sub_10153680(v4) > v33 + 1 )
  {
    sub_100F7360(16, 263, 122, (int)"crypto\\ec\\ec_asn1.c", 774);
    goto LABEL_86;
  }
  v26 = *((_DWORD *)a1 + 5);
  if ( v26 != 0 )
  {
    v10 = (void **)sub_10189BE0(v26, v34);
    if ( v10 == nullptr )
    {
      sub_100F7360(16, 263, 13, (int)"crypto\\ec\\ec_asn1.c", 783);
      goto LABEL_87;
    }
  }
  else
  {
    sub_10153470(v34);
    v10 = nullptr;
  }
  if ( sub_10164EF0(v31, (int)Block, (int)v4, (int)v10) == 0 )
  {
    sub_100F7360(16, 263, 16, (int)"crypto\\ec\\ec_asn1.c", 788);
    goto LABEL_87;
  }
LABEL_88:
  sub_10153470(v2);
  sub_10153470(v4);
  sub_10153470(v10);
  sub_101652F0(Block);
  return v9;
}
