__int64 *sub_180256D60(__int64 *a1, __int64 a2, __int64 a3, ...)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp-48h]
  __int64 v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  char *v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp-10h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  if ( sub_180249C60((__int64 *)va, (__int64 *)va1) )
  {
    v6 = *sub_180251530(a1, &v12);
    v7 = std::string::_Pdif(a3, a2);
    v3 = std::string::_Pdif(a2, v6);
    std::string::erase((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, v3, v7);
  }
  else
  {
    v8 = *sub_180251530(a1, &v13);
    v9 = std::_String_iterator<std::_String_val<std::_Simple_types<char>>>::operator-(
           (std::_String_iterator<class std::_String_val<struct std::_Simple_types<char>>> *)va1,
           (const std::_String_const_iterator<class std::_String_val<struct std::_Simple_types<char>>> *)va);
    v10 = (char *)sub_18024A410((__int64)va);
    v11 = std::string::_Pdif(a3, a2);
    v4 = std::string::_Pdif(a2, v8);
    std::string::replace(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
      v4,
      v11,
      v10,
      v9);
  }
  return a1;
}
