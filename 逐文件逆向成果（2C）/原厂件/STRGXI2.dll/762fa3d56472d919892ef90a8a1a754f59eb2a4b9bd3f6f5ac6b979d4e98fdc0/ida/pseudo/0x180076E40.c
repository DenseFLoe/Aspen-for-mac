__int64 __fastcall sub_180076E40(unsigned int a1)
{
  char **v1; // rdi
  char *v2; // rcx
  _BYTE *v3; // rdx
  char v4; // al
  char **v5; // rbx
  char *v6; // rdx
  _BYTE *v7; // rax
  char v8; // cl
  char **v9; // rsi
  char **i; // rdi
  void *v12; // [rsp+20h] [rbp-1D78h] BYREF
  void *Block; // [rsp+28h] [rbp-1D70h] BYREF
  _BYTE v14[7504]; // [rsp+30h] [rbp-1D68h] BYREF

  Block = nullptr;
  v12 = nullptr;
  if ( (unsigned int)sub_18004CD70((__int64)&Block, (__int64)&v12, a1) == 0 )
  {
    v1 = (char **)Block;
    if ( Block != nullptr )
    {
      do
      {
        memset(v14, 0, 0x1D4Du);
        v2 = *v1;
        v3 = v14;
        do
        {
          v4 = *v2;
          ++v3;
          ++v2;
          *(v3 - 1) = v4;
        }
        while ( v4 != 0 );
        sub_180076FF0(v14);
        v1 = (char **)v1[1];
      }
      while ( v1 != nullptr );
      v1 = (char **)Block;
    }
    v5 = (char **)v12;
    if ( v12 != nullptr )
    {
      do
      {
        memset(v14, 0, 0x1D4Du);
        v6 = *v5;
        v7 = v14;
        do
        {
          v8 = *v6;
          ++v7;
          ++v6;
          *(v7 - 1) = v8;
        }
        while ( v8 != 0 );
        sub_1800775B0(v14, v6);
        v5 = (char **)v5[1];
      }
      while ( v5 != nullptr );
      v1 = (char **)Block;
      v5 = (char **)v12;
    }
    v9 = v1;
    if ( v1 != nullptr )
    {
      do
      {
        v9 = (char **)v9[1];
        free(*v1);
        free(v1);
        v1 = v9;
      }
      while ( v9 != nullptr );
      v5 = (char **)v12;
    }
    for ( i = v5; i != nullptr; v5 = i )
    {
      i = (char **)i[1];
      free(*v5);
      free(v5);
    }
  }
  return 0;
}
