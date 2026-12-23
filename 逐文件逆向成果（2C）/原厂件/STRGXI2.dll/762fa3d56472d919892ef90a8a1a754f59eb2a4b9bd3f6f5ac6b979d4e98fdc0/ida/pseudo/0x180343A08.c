struct std::regex_error *__fastcall std::regex_error::regex_error(
        std::regex_error *this,
        std::regex_constants::error_type a2)
{
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (char *)std::regex_error::_Stringify(a2);
  std::exception::exception(this, (const char *const *)&v5);
  *(_QWORD *)this = &std::regex_error::`vftable';
  *((_DWORD *)this + 6) = a2;
  return this;
}
