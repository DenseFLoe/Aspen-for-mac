__int64 __fastcall sub_180293FB0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 result; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  char *v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  char v12; // [rsp+68h] [rbp+20h]

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v8 = -2;
  v6 = 0;
  sub_180294110(a2, a3, &v6);
  std::string::reserve(a1, v6);
  try
  {
    while ( 1 )
    {
      v5 = sub_180294430(&v10, &v11);
      result = v5;
      if ( v5 == 0 )
        break;
      v7 = (char *)sub_1802944A0(&v10);
      std::string::append(a1, 1u, *v7);
      sub_1802944E0(&v10);
    }
  }
  catch ( ... )
  {
    std::string::_Tidy(a1, 1, 0);
    throw;
  }
  return result;
}
