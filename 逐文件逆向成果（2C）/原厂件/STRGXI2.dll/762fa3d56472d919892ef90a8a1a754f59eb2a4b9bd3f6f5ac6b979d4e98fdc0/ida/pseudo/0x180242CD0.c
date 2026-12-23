// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180242CD0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned int *v4; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h]
  _BYTE v8[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+38h] [rbp-70h]
  _BYTE v10[8]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+80h] [rbp-28h] BYREF

  v9 = -2;
  sub_180247E10(v11);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
    byte_1803CBF73);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
    (const char *)&unk_1803CBF76);
  v1 = unknown_libname_184(&unk_1804EDD60);
  sub_180251470(v1, v6);
  while ( 1 )
  {
    v2 = unknown_libname_184(&unk_1804EDD60);
    v3 = sub_180253260(v2, v10);
    if ( (unsigned __int8)sub_180249FB0(v6, v3) == 0 )
      break;
    v7 = *(_QWORD *)(sub_18024A300(v6) + 8);
    v4 = (unsigned int *)sub_18024A300(v6);
    sub_180242DE0(a1, *v4, v7);
    sub_18024A540(v6, v8, 0);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  return sub_180248FF0(v11);
}
