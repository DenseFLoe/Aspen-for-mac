std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180293F30(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v3; // rax
  _DWORD v5[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  unknown_libname_58((__int64)v5 + 1);
  sub_180234770((__int64)a1);
  std::string::_Tidy(a1, 0, 0);
  v3 = (_BYTE *)unknown_libname_554((char *)v5 + 2, &v7);
  LOBYTE(v5[0]) = *v3;
  sub_180293FB0(a1, v7, v8, (unsigned __int8)*v3, v5[0]);
  return a1;
}
