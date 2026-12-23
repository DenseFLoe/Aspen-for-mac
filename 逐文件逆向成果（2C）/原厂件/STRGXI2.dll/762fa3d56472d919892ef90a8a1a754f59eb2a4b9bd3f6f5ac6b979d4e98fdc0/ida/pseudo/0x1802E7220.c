// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E7220(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE *v3; // [rsp+38h] [rbp-90h]
  char *v4; // [rsp+40h] [rbp-88h]
  char *v5; // [rsp+48h] [rbp-80h]
  __int64 v6; // [rsp+88h] [rbp-40h] BYREF
  _QWORD v7[3]; // [rsp+98h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+B0h] [rbp-18h]

  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, a2);
  if ( v8 < 0x10 )
    v3 = v7;
  else
    v3 = (_BYTE *)v7[0];
  if ( v8 < 0x10 )
    v4 = (char *)v7;
  else
    v4 = (char *)v7[0];
  if ( v8 < 0x10 )
    v5 = (char *)v7;
  else
    v5 = (char *)v7[0];
  sub_1802DB1C0(&v6, v5, &v4[v7[2]], v3, (__int64 (__fastcall *)(_QWORD))tolower);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  return a1;
}
