// Alternative name is '?validate@?$format_string_parser@_W@__crt_stdio_input@@QBE_NXZ'
char __thiscall __crt_stdio_input::format_string_parser<char>::validate(
        __crt_stdio_input::format_string_parser<char> *this)
{
  if ( *((_DWORD *)this + 2) != 0 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
