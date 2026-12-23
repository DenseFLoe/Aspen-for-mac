int __cdecl sub_101D92E0(size_t Size)
{
  _DWORD *v1; // edi
  int *v2; // eax
  unsigned int v3; // eax
  char *v4; // eax
  int result; // eax
  int v6; // ebx
  _DWORD *v7; // esi
  void *v8; // eax
  void *v9; // eax
  void *Block; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v1 = (_DWORD *)Size;
  v11 = 0;
  v2 = *(int **)(Size + 8);
  Block = nullptr;
  v3 = sub_10142F80(*v2);
  v4 = sub_10142EE0(v3);
  result = sub_10143920((int)v4);
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_100F4DE0();
    if ( v7 == nullptr )
    {
      sub_100F7360(33, 139, 65, (int)"crypto\\pkcs7\\pk7_doit.c", 830);
      goto LABEL_4;
    }
    if ( sub_100F5090((int)v7, (int)&v11, v6, 0, v1[7]) <= 0 )
      goto LABEL_4;
    if ( sub_100F5EF0(v11, -1, 8, 5, 0, (int)v1) <= 0 )
    {
      sub_100F7360(33, 139, 152, (int)"crypto\\pkcs7\\pk7_doit.c", 839);
      goto LABEL_4;
    }
    v9 = sub_101A96A0();
    sub_1015A150(v1[3], (int)&Block, (int)v9);
    v8 = Block;
    if ( Block == nullptr )
      goto LABEL_5;
    if ( sub_100F4C40((int)v7) <= 0 )
      goto LABEL_4;
    sub_100F4610(Block);
    Block = nullptr;
    if ( sub_100F4EB0(v7, 0, (int)&Size) <= 0 )
      goto LABEL_4;
    v8 = sub_100F45E0(Size);
    Block = v8;
    if ( v8 == nullptr )
      goto LABEL_5;
    if ( sub_100F4EB0(v7, (int)v8, (int)&Size) <= 0 )
    {
LABEL_4:
      v8 = Block;
LABEL_5:
      sub_100F4610(v8);
      sub_100F4DC0(v7);
      return 0;
    }
    if ( sub_100F5EF0(v11, -1, 8, 5, 1, (int)v1) <= 0 )
    {
      sub_100F7360(33, 139, 152, (int)"crypto\\pkcs7\\pk7_doit.c", 861);
      goto LABEL_4;
    }
    sub_100F4DC0(v7);
    sub_1015D790(v1[5], (int)Block, Size);
    return 1;
  }
  return result;
}
