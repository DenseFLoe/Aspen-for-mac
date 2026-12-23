bool __thiscall __crt_stdio_input::format_string_parser<wchar_t>::should_default_to_wide(
        __crt_stdio_input::format_string_parser<wchar_t> *this,
        wchar_t a2)
{
  if ( a2 == 67 || a2 == 83 )
    return false;
  if ( *((_DWORD *)this + 10) == 11 )
    return true;
  return (*(_DWORD *)this & 2) != 0;
}
