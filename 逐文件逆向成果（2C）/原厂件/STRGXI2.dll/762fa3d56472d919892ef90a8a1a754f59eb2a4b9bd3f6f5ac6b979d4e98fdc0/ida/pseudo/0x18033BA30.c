// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033BA30(__int64 a1, const void *a2, unsigned int a3, __int64 *a4, _DWORD *a5)
{
  unsigned __int8 v6; // [rsp+24h] [rbp-84h]
  char *v7; // [rsp+28h] [rbp-80h]
  unsigned int i; // [rsp+30h] [rbp-78h]
  int v9; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-70h] BYREF
  int v11; // [rsp+3Ch] [rbp-6Ch] BYREF
  int v12; // [rsp+40h] [rbp-68h] BYREF
  int v13; // [rsp+44h] [rbp-64h] BYREF
  int v14; // [rsp+48h] [rbp-60h] BYREF
  int v15; // [rsp+4Ch] [rbp-5Ch]
  int v16; // [rsp+50h] [rbp-58h] BYREF
  const char *v17; // [rsp+58h] [rbp-50h]
  void *Block; // [rsp+60h] [rbp-48h]
  char *v19; // [rsp+68h] [rbp-40h]
  __int64 v20; // [rsp+70h] [rbp-38h]
  _BYTE v21[32]; // [rsp+78h] [rbp-30h] BYREF

  v20 = -2;
  v6 = 0;
  if ( a2 != nullptr && a3 != 0 )
  {
    v19 = (char *)operator new(a3 + 1);
    v7 = v19;
    memmove(v19, a2, a3);
    v12 = 0;
    memmove(&v12, v19, 4u);
    if ( v12 == -710224470 )
    {
      v11 = 0;
      memmove(&v11, v7 + 4, 4u);
      if ( v11 == 1 )
      {
        v14 = 0;
        v16 = 0;
        memmove(&v14, v7 + 8, 4u);
        memmove(v7 + 8, &v16, 4u);
        v15 = sub_18033D920(a1, v7, a3 - 4);
        if ( v15 == v14 )
        {
          v13 = 0;
          memmove(&v13, v7 + 12, 4u);
          *a5 = v13;
          v10 = 0;
          memmove(&v10, v7 + 16, 4u);
          for ( i = 0; i < v10; ++i )
          {
            v9 = 0;
            memmove(&v9, &v7[4 * i + 20], 4u);
            v17 = &v7[v9];
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
              v17);
            sub_180256700(a4, (__int64)v21);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
              1,
              0);
          }
          v6 = 1;
        }
      }
    }
    Block = v7;
    j_free(v7);
  }
  return v6;
}
