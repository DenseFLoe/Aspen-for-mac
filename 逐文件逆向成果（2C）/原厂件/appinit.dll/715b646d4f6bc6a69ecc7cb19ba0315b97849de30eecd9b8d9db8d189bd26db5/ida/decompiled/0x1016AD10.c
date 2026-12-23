int __cdecl sub_1016AD10(void *a1, int *a2)
{
  void **v3; // ebp
  unsigned int v4; // edi
  int v5; // eax
  int v7; // [esp-8h] [ebp-20h]
  void *Block; // [esp+Ch] [ebp-Ch]
  void *Src; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]
  void **v11; // [esp+1Ch] [ebp+4h]

  v3 = nullptr;
  v10 = 0;
  Block = nullptr;
  Src = nullptr;
  if ( a1 != nullptr && a2 != nullptr && *a2 != 0 && a2[1] != 0 )
  {
    v11 = (void **)sub_10153640();
    if ( v11 == nullptr || (v3 = (void **)sub_10153640()) == nullptr )
    {
      v7 = 377;
      goto LABEL_27;
    }
    if ( sub_10164D40((int)a1) == 0 )
    {
      sub_100F7360(16, 153, 16, (int)"crypto\\ec\\ec_asn1.c", 383);
LABEL_28:
      sub_100F4610(Block);
      sub_100F4610(Src);
      sub_10153470(v11);
      sub_10153470(v3);
      return v10;
    }
    v4 = (unsigned int)(sub_10164D80((int)a1) + 7) >> 3;
    Block = sub_100F45E0(v4);
    if ( Block != nullptr )
    {
      Src = sub_100F45E0(v4);
      if ( Src != nullptr )
      {
        if ( sub_101531B0((int)v11, Block, v4) < 0 || sub_101531B0((int)v3, Src, v4) < 0 )
        {
          sub_100F7360(16, 153, 3, (int)"crypto\\ec\\ec_asn1.c", 400);
          goto LABEL_28;
        }
        if ( sub_1017D290(*a2, Block, v4) == 0 || sub_1017D290(a2[1], Src, v4) == 0 )
        {
          sub_100F7360(16, 153, 13, (int)"crypto\\ec\\ec_asn1.c", 407);
          goto LABEL_28;
        }
        if ( *((_DWORD *)a1 + 7) != 0 )
        {
          if ( a2[2] == 0 )
          {
            v5 = sub_101571A0();
            a2[2] = v5;
            if ( v5 == 0 )
            {
              v7 = 415;
LABEL_27:
              sub_100F7360(16, 153, 65, (int)"crypto\\ec\\ec_asn1.c", v7);
              goto LABEL_28;
            }
          }
          *(_DWORD *)(a2[2] + 12) &= 0xFFFFFFF0;
          *(_DWORD *)(a2[2] + 12) |= 8u;
          if ( sub_1017D290(a2[2], *((void **)a1 + 7), *((_DWORD *)a1 + 8)) == 0 )
          {
            sub_100F7360(16, 153, 13, (int)"crypto\\ec\\ec_asn1.c", 422);
            goto LABEL_28;
          }
        }
        else
        {
          sub_10157180((void *)a2[2]);
          a2[2] = 0;
        }
        v10 = 1;
        goto LABEL_28;
      }
    }
    v7 = 395;
    goto LABEL_27;
  }
  return 0;
}
