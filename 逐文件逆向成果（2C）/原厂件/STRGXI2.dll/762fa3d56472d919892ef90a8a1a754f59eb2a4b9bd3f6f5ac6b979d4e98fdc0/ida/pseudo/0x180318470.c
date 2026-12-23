// Hidden C++ exception states: #wind=2
void __fastcall sub_180318470(
        __int64 **a1,
        int a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  _QWORD v3[2]; // [rsp+28h] [rbp-120h] BYREF
  __int64 v4; // [rsp+38h] [rbp-110h]
  __int64 *v5; // [rsp+40h] [rbp-108h]
  __int64 v6; // [rsp+48h] [rbp-100h]
  __int64 *v7; // [rsp+50h] [rbp-F8h]
  __int64 v8; // [rsp+58h] [rbp-F0h]
  _QWORD *v9; // [rsp+60h] [rbp-E8h]
  _QWORD v10[24]; // [rsp+70h] [rbp-D8h] BYREF
  int v12; // [rsp+158h] [rbp+10h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+160h] [rbp+18h]

  v13 = a3;
  v12 = a2;
  v8 = -2;
  try
  {
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 2), v13);
    sub_180317580((__int64)a1);
    v9 = sub_180316210(v10);
    sub_18031BDF0(a1, v3, &v12);
    v7 = *a1;
    v5 = v7;
    if ( (__int64 *)v3[0] == v7 )
    {
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, v13);
      v4 = sub_1803167A0(a1, &v12);
      sub_1803166A0(v4, (__int64)v10);
    }
    else
    {
      v3[1] = v3[0] + 32LL;
      sub_1803166A0((__int64)v10, v3[0] + 40LL);
      sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, v13);
      v6 = sub_1803167A0(a1, &v12);
      sub_1803166A0(v6, (__int64)v10);
    }
    sub_180316600((__int64)v10);
  }
  catch ( ... )
  {
  }
  std::string::_Tidy(v13, 1, 0);
}
