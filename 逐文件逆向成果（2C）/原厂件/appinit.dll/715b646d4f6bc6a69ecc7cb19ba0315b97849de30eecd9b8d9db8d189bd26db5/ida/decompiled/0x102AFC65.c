char __thiscall __crt_stdio_input::format_string_parser<char>::scan_optional_literal_character_trail_bytes_tchar(
        __crt_stdio_input::format_string_parser<char> *this,
        char a2)
{
  _BYTE *v3; // eax

  if ( (__pctype_func()[*((unsigned __int8 *)this + 20)] & 0x8000u) != 0 )
  {
    v3 = *((_BYTE **)this + 2);
    if ( *v3 == 0 )
    {
      *((_DWORD *)this + 4) = 0;
      *((_WORD *)this + 10) = 0;
      *((_BYTE *)this + 22) = 0;
      *((_DWORD *)this + 6) = 0;
      *((_DWORD *)this + 7) = 0;
      *((_DWORD *)this + 8) = 0;
      *((_BYTE *)this + 36) = 0;
      *((_DWORD *)this + 10) = 0;
      *((_DWORD *)this + 3) = 42;
      return 0;
    }
    *((_BYTE *)this + 21) = *v3;
    *((_DWORD *)this + 2) = v3 + 1;
  }
  return 1;
}
