// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180243E50(__int64 a1, __int64 a2, const char *a3)
{
  size_t v3; // rax
  __int64 v5; // [rsp+28h] [rbp-40h]
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF

  sub_180247970(v6);
  v5 = unknown_libname_91(a2);
  v3 = std::char_traits<char>::length(a3);
  std::string::reserve(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    v3 + v5);
  sub_18024AC10(v6, a2);
  sub_18024AC40(v6, a3);
  sub_1802477E0(a1, v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  return a1;
}
