char __thiscall __crt_stdio_input::format_string_parser<wchar_t>::advance(
        __crt_stdio_input::format_string_parser<wchar_t> *this)
{
  wint_t *v2; // eax
  wint_t v3; // ax
  int v5; // eax
  wint_t *v6; // ecx
  wint_t i; // ax

  if ( *((_DWORD *)this + 3) != 0 )
    return 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  v2 = *((wint_t **)this + 2);
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  v3 = *v2;
  if ( v3 == 0 )
  {
    *((_DWORD *)this + 4) = 1;
    return 0;
  }
  v5 = iswctype(v3, 8u);
  v6 = *((wint_t **)this + 2);
  if ( v5 != 0 )
  {
    *((_DWORD *)this + 4) = 2;
    for ( i = *v6; iswctype(i, 8u) != 0; i = **((_WORD **)this + 2) )
      *((_DWORD *)this + 2) += 2;
  }
  else if ( *v6 != 37 || v6[1] == 37 )
  {
    *((_DWORD *)this + 4) = 3;
    *((_WORD *)this + 10) = *v6;
    *((_DWORD *)this + 2) = &v6[(*v6 == 37) + 1];
  }
  else
  {
    *((_DWORD *)this + 4) = 4;
    *((_DWORD *)this + 2) = v6 + 1;
    __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_assignment_suppressor(this);
    if ( !__crt_stdio_input::format_string_parser<wchar_t>::scan_optional_field_width(this) )
      return 0;
    __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_length_modifier(this);
    __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_wide_modifier(this);
    if ( !__crt_stdio_input::format_string_parser<wchar_t>::scan_conversion_specifier(this) )
      return 0;
    if ( `__crt_stdio_input::is_length_valid'::`2'::constraints[12 * *((_DWORD *)this + 12) + *((_DWORD *)this + 10)] == 0 )
    {
      __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error(this, 22);
      return 0;
    }
  }
  return 1;
}
