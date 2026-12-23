int __cdecl sub_1018F010(_DWORD *Block)
{
  _DWORD *v1; // esi
  int *v2; // eax
  void **v3; // edi
  unsigned int v4; // eax
  char *v5; // eax
  int result; // eax
  int v7; // ebx
  BOOL v8; // ebx
  int *v9; // eax
  int *v10; // ebp
  _DWORD *v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // [esp+Ch] [ebp-Ch] BYREF
  size_t Size; // [esp+10h] [ebp-8h] BYREF
  int v16; // [esp+14h] [ebp-4h]

  v1 = Block;
  v2 = (int *)Block[2];
  v3 = (void **)Block[9];
  v14 = 0;
  Block = nullptr;
  v4 = sub_10142F80(*v2);
  v5 = sub_10142EE0(v4);
  result = sub_10143920((int)v5);
  v7 = result;
  v16 = result;
  if ( result != 0 )
  {
    if ( (int)sub_101AB020(v1, 52, -1) < 0 )
    {
      v8 = false;
      v9 = (int *)sub_101AAF60(0, 0);
      v10 = v9;
      if ( v9 != nullptr )
        v8 = sub_101AAFF0((int)v1, 52, v9[1], v9, 0xFFFFFFFF) > 0;
      sub_10197BE0(v10);
      if ( !v8 )
      {
        sub_100F7360(46, 103, 65, (int)"crypto\\cms\\cms_sd.c", 396);
        goto LABEL_7;
      }
      v7 = v16;
    }
    v12 = v1[10];
    if ( v12 != 0 )
    {
      v14 = v1[10];
    }
    else
    {
      sub_100F4E00(v3);
      if ( sub_100F5090((int)v3, (int)&v14, v7, 0, v1[8]) <= 0 )
        goto LABEL_7;
      v12 = v14;
      v1[10] = v14;
    }
    if ( sub_100F5EF0(v12, -1, 8, 11, 0, (int)v1) <= 0 )
    {
      sub_100F7360(46, 151, 110, (int)"crypto\\cms\\cms_sd.c", 664);
      goto LABEL_7;
    }
    v13 = sub_10190260();
    sub_1015A150(v1[3], (int)&Block, v13);
    v11 = Block;
    if ( Block == nullptr )
      goto LABEL_8;
    if ( sub_100F4C40((int)v3) <= 0 || sub_100F4EB0(v3, 0, (int)&Size) <= 0 )
      goto LABEL_7;
    sub_100F4610(Block);
    v11 = sub_100F45E0(Size);
    Block = v11;
    if ( v11 == nullptr )
      goto LABEL_8;
    if ( sub_100F4EB0(v3, (int)v11, (int)&Size) <= 0 )
    {
LABEL_7:
      v11 = Block;
LABEL_8:
      sub_100F4610(v11);
      sub_100F4E00(v3);
      return 0;
    }
    if ( sub_100F5EF0(v14, -1, 8, 11, 1, (int)v1) <= 0 )
    {
      sub_100F7360(46, 151, 110, (int)"crypto\\cms\\cms_sd.c", 685);
      goto LABEL_7;
    }
    sub_100F4E00(v3);
    sub_1015D790(v1[5], (int)Block, Size);
    return 1;
  }
  return result;
}
