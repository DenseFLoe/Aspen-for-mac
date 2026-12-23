void __thiscall __crt_stdio_input::format_string_parser<wchar_t>::set_wide_for_c_s_or_scanset(
        __crt_stdio_input::format_string_parser<wchar_t> *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 10);
  if ( v1 == 2 )
    *((_BYTE *)this + 44) = 0;
  if ( v1 == 3 || v1 == 4 || v1 == 8 )
    *((_BYTE *)this + 44) = 1;
}
