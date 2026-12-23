char __stdcall sub_1022ECA0(void *Src, size_t Size, int *a3, _DWORD *a4)
{
  int v5; // [esp+10h] [ebp-60h]
  int v6; // [esp+18h] [ebp-58h] BYREF
  void *v7; // [esp+1Ch] [ebp-54h]
  int v8; // [esp+20h] [ebp-50h] BYREF
  unsigned int v9; // [esp+24h] [ebp-4Ch] BYREF
  int v10; // [esp+28h] [ebp-48h] BYREF
  int v11; // [esp+2Ch] [ebp-44h] BYREF
  int v12; // [esp+30h] [ebp-40h] BYREF
  int v13; // [esp+34h] [ebp-3Ch] BYREF
  unsigned int i; // [esp+38h] [ebp-38h]
  void *v15; // [esp+3Ch] [ebp-34h]
  char v16; // [esp+43h] [ebp-2Dh]
  int v17; // [esp+44h] [ebp-2Ch]
  _DWORD v18[6]; // [esp+48h] [ebp-28h] BYREF
  int v19; // [esp+6Ch] [ebp-4h]

  v16 = 0;
  if ( Src != nullptr && Size != 0 )
  {
    v17 = 0;
    v7 = (void *)unknown_libname_37(Size + 1);
    v15 = v7;
    memmove(v7, Src, Size);
    v13 = 0;
    memmove(&v13, v7, 4u);
    v17 += 4;
    if ( v13 == -710224470 )
    {
      v12 = 0;
      memmove(&v12, (char *)v15 + v17, 4u);
      v17 += 4;
      if ( v12 == 1 )
      {
        v11 = 0;
        v6 = 0;
        memmove(&v11, (char *)v15 + v17, 4u);
        memmove((char *)v15 + v17, &v6, 4u);
        v17 += 4;
        v5 = sub_1022FCC0(v15, Size - 4);
        if ( v5 == v11 )
        {
          v10 = 0;
          memmove(&v10, (char *)v15 + v17, 4u);
          v17 += 4;
          *a4 = v10;
          v9 = 0;
          memmove(&v9, (char *)v15 + v17, 4u);
          v17 += 4;
          for ( i = 0; i < v9; ++i )
          {
            v8 = 0;
            memmove(&v8, (char *)v15 + 4 * i + v17, 4u);
            sub_101F83B0(v18, (char *)v15 + v8);
            v19 = 0;
            sub_10212CA0(a3, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
            v19 = -1;
            Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v18);
          }
          v16 = 1;
        }
      }
    }
    operator delete(v15);
  }
  return v16;
}
