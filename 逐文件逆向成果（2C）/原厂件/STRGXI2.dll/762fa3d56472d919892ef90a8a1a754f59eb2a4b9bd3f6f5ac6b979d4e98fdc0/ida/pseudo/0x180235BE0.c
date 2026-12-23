void __fastcall std::string::_Eos(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        __int64 a2)
{
  __int64 v2; // rax
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 0;
  *((_QWORD *)this + 2) = a2;
  v2 = unknown_libname_76(this);
  unknown_libname_83(a2 + v2, v3);
}
