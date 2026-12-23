// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A3700(__int64 a1, __int64 a2, _DWORD *a3)
{
  _BYTE v4[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-34h]
  __int64 v6; // [rsp+28h] [rbp-30h]
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v9; // [rsp+70h] [rbp+18h]

  v9 = a3;
  v8 = a2;
  v6 = -2;
  v5 = 0x80070057;
  if ( a3 != nullptr )
  {
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    if ( (unsigned int)sub_1802DCF10(&v8, v7) != 0 )
    {
      unknown_libname_832(v4);
      if ( (unsigned __int8)sub_18030F790(v4, v7) != 0 )
        *v9 = 2;
      else
        *v9 = 1;
      v5 = 0;
      sub_1802FEDF0(v4);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  }
  return v5;
}
