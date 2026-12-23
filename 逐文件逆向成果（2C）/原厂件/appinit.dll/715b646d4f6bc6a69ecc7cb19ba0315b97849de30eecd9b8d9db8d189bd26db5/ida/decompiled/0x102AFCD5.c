void __thiscall __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_wide_modifier(
        __crt_stdio_input::format_string_parser<wchar_t> *this)
{
  wchar_t *v2; // eax

  v2 = *((wchar_t **)this + 2);
  if ( *v2 == 119 )
  {
    *((_DWORD *)this + 2) = v2 + 1;
  }
  else if ( !__crt_stdio_input::format_string_parser<wchar_t>::should_default_to_wide(this, *v2) )
  {
    return;
  }
  *((_BYTE *)this + 44) = 1;
}
