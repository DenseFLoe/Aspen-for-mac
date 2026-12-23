// Hidden C++ exception states: #wind=1
_QWORD *sub_180295140(
        _QWORD *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        ...)
{
  __int64 v3; // rax
  _BYTE v5[48]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  while ( a2 != a3 )
  {
    sub_180294B40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, a2);
    v3 = unknown_libname_567((__int64 *)va);
    sub_1802954C0(v3, v5);
    sub_180294B80((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    unknown_libname_568((__int64 *)va);
    a2 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)a2 + 32);
  }
  *a1 = v9;
  return a1;
}
