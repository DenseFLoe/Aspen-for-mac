bool __fastcall std::string::_Inside(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *a2)
{
  return a2 != nullptr
      && (unsigned __int64)a2 >= unknown_libname_76(this)
      && *((_QWORD *)this + 2) + unknown_libname_76(this) > (unsigned __int64)a2;
}
