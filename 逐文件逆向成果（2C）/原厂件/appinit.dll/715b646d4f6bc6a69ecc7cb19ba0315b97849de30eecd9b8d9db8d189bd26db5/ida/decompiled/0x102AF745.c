void __thiscall __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_assignment_suppressor(
        __crt_stdio_input::format_string_parser<wchar_t> *this)
{
  _WORD *v1; // eax

  v1 = *((_WORD **)this + 2);
  if ( *v1 == 42 )
  {
    *((_BYTE *)this + 24) = 1;
    *((_DWORD *)this + 2) = v1 + 1;
  }
}
