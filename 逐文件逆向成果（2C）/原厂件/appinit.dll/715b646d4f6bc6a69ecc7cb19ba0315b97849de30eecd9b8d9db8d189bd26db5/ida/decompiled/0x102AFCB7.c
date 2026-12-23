void __thiscall __crt_stdio_input::format_string_parser<char>::scan_optional_wide_modifier(
        __crt_stdio_input::format_string_parser<char> *this)
{
  char *v1; // edx
  char v2; // al

  v1 = *((char **)this + 2);
  v2 = *v1;
  if ( *v1 == 119 )
  {
    *((_DWORD *)this + 2) = v1 + 1;
LABEL_5:
    *((_BYTE *)this + 36) = 1;
    return;
  }
  if ( v2 == 67 || v2 == 83 )
    goto LABEL_5;
}
