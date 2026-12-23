bool __thiscall __crt_stdio_input::format_string_parser<char>::advance(
        __crt_stdio_input::format_string_parser<char> *this)
{
  unsigned __int8 *v2; // eax
  unsigned __int8 v3; // al
  int v5; // eax
  unsigned __int8 *v6; // ecx
  int i; // eax
  _BYTE *v8; // eax

  if ( *((_DWORD *)this + 3) != 0 )
    return false;
  v2 = *((unsigned __int8 **)this + 2);
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  *((_BYTE *)this + 22) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  v3 = *v2;
  if ( v3 == 0 )
  {
    *((_DWORD *)this + 4) = 1;
    return false;
  }
  v5 = isspace(v3);
  v6 = *((unsigned __int8 **)this + 2);
  if ( v5 != 0 )
  {
    *((_DWORD *)this + 4) = 2;
    for ( i = *v6; isspace(i) != 0; i = **((unsigned __int8 **)this + 2) )
      ++*((_DWORD *)this + 2);
    return true;
  }
  if ( *v6 == 37 )
  {
    v8 = v6 + 1;
    if ( v6[1] != 37 )
    {
      *((_DWORD *)this + 4) = 4;
      *((_DWORD *)this + 2) = v8;
      if ( *v8 == 42 )
      {
        *((_BYTE *)this + 22) = 1;
        *((_DWORD *)this + 2) = v6 + 2;
      }
      if ( !__crt_stdio_input::format_string_parser<char>::scan_optional_field_width(this) )
        return false;
      __crt_stdio_input::format_string_parser<char>::scan_optional_length_modifier(this);
      __crt_stdio_input::format_string_parser<char>::scan_optional_wide_modifier(this);
      if ( !__crt_stdio_input::format_string_parser<char>::scan_conversion_specifier(this) )
        return false;
      if ( `__crt_stdio_input::is_length_valid'::`2'::constraints[12 * *((_DWORD *)this + 10) + *((_DWORD *)this + 8)] == 0 )
      {
        *((_DWORD *)this + 4) = 0;
        *((_WORD *)this + 10) = 0;
        *((_BYTE *)this + 22) = 0;
        *((_DWORD *)this + 6) = 0;
        *((_DWORD *)this + 7) = 0;
        *((_DWORD *)this + 8) = 0;
        *((_BYTE *)this + 36) = 0;
        *((_DWORD *)this + 10) = 0;
        *((_DWORD *)this + 3) = 22;
        return false;
      }
      return true;
    }
  }
  *((_DWORD *)this + 4) = 3;
  *((_BYTE *)this + 20) = *v6;
  *((_DWORD *)this + 2) = &v6[(*v6 == 37) + 1];
  return __crt_stdio_input::format_string_parser<char>::scan_optional_literal_character_trail_bytes_tchar(this, 0);
}
