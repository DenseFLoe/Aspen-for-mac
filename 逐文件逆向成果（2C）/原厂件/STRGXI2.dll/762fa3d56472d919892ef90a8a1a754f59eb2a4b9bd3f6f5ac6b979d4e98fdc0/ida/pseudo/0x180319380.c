// Hidden C++ exception states: #wind=3
void __fastcall sub_180319380(
        __int64 **a1,
        int a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  __int64 v4; // [rsp+30h] [rbp-118h] BYREF
  __int64 v5; // [rsp+38h] [rbp-110h] BYREF
  __int64 v6; // [rsp+40h] [rbp-108h]
  __int64 *v7; // [rsp+48h] [rbp-100h]
  __int64 v8; // [rsp+50h] [rbp-F8h]
  __int64 v10; // [rsp+60h] [rbp-E8h]
  _QWORD *v11; // [rsp+68h] [rbp-E0h]
  _QWORD v12[16]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v13[32]; // [rsp+F0h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+110h] [rbp-38h] BYREF
  int v16; // [rsp+158h] [rbp+10h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+160h] [rbp+18h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+168h] [rbp+20h]

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v10 = -2;
  try
  {
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 63), v17);
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 67), v18);
    sub_180317580((__int64)a1);
    v11 = sub_180316210(v12);
    sub_18031BDF0(a1, &v4, &v16);
    v7 = *a1;
    sub_180315600(&v5, (__int64)v7);
    if ( sub_180316760(&v4, &v5) )
    {
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, v17);
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, v18);
      v6 = sub_1803167A0(a1, &v16);
      sub_1803166A0(v6, (__int64)v12);
    }
    else
    {
      sub_1803166A0((__int64)v12, v4 + 40);
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, v17);
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, v18);
      v8 = sub_1803167A0(a1, &v16);
      sub_1803166A0(v8, (__int64)v12);
    }
    sub_180316600((__int64)v12);
  }
  catch ( ... )
  {
  }
  std::string::_Tidy(v17, 1, 0);
  std::string::_Tidy(v18, 1, 0);
}
