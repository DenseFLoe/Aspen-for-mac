int __cdecl sub_1018F3A0(int a1, _DWORD *Block, int a3)
{
  void **v3; // eax
  void **v4; // edi
  int *v5; // ebp
  void *v7; // ebx
  void *v8; // ebx
  int v9; // eax
  void *v10; // ebx
  size_t Size; // [esp+8h] [ebp-4Ch] BYREF
  int v12; // [esp+Ch] [ebp-48h]
  int v13; // [esp+10h] [ebp-44h] BYREF
  _BYTE Src[64]; // [esp+14h] [ebp-40h] BYREF

  v3 = (void **)sub_100F4DE0();
  v4 = v3;
  v5 = nullptr;
  v12 = 0;
  if ( v3 == nullptr )
  {
    sub_100F7360(46, 150, 65, (int)"crypto\\cms\\cms_sd.c", 541);
    return 0;
  }
  if ( Block[8] != 0 )
  {
    if ( sub_101A77D0(v3, a3, Block[2]) == 0 || Block[10] != 0 && sub_1018F610(Block, 0) == 0 )
      goto LABEL_28;
    if ( (int)sub_101AB040(Block) < 0 )
    {
      if ( Block[10] != 0 )
      {
        v5 = (int *)Block[10];
        if ( sub_100F49F0(v4, (int)Src, &v13) == 0 )
          goto LABEL_28;
        Size = sub_100F5D80(Block[8]);
        v8 = sub_100F45E0(Size);
        if ( v8 == nullptr )
        {
          sub_100F7360(46, 150, 65, (int)"crypto\\cms\\cms_sd.c", 587);
          goto LABEL_28;
        }
        if ( sub_100F6890(v5, (int)v8, &Size, (int)Src, v13) <= 0 )
        {
          sub_100F4610(v8);
          goto LABEL_28;
        }
        sub_1015D790(Block[5], (int)v8, Size);
      }
      else
      {
        v9 = sub_100F5D80(Block[8]);
        v10 = sub_100F45E0(v9);
        if ( v10 == nullptr )
        {
          sub_100F7360(46, 150, 65, (int)"crypto\\cms\\cms_sd.c", 600);
          goto LABEL_28;
        }
        if ( sub_101AAE20(v4, v10, &v13, Block[8]) == 0 )
        {
          sub_100F7360(46, 150, 139, (int)"crypto\\cms\\cms_sd.c", 604);
          sub_100F4610(v10);
          goto LABEL_28;
        }
        sub_1015D790(Block[5], (int)v10, v13);
      }
    }
    else
    {
      v7 = **(void ***)(*(_DWORD *)(a1 + 4) + 8);
      if ( sub_100F49F0(v4, (int)Src, &Size) == 0
        || sub_101AAFF0((int)Block, 51, 4, Src, Size) == 0
        || sub_101AAFF0((int)Block, 50, 6, v7, 0xFFFFFFFF) <= 0
        || sub_1018F010(Block) == 0 )
      {
        goto LABEL_28;
      }
    }
    v12 = 1;
    goto LABEL_28;
  }
  sub_100F7360(46, 150, 133, (int)"crypto\\cms\\cms_sd.c", 546);
LABEL_28:
  sub_100F4DC0(v4);
  sub_100F60F0((void **)v5);
  return v12;
}
