bool __thiscall __crt_stdio_input::format_string_parser<char>::scan_conversion_specifier(
        __crt_stdio_input::format_string_parser<char> *this)
{
  unsigned __int8 *v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax

  v2 = *((unsigned __int8 **)this + 2);
  v3 = *v2;
  if ( v3 > 0x64 )
  {
    if ( v3 > 0x70 )
    {
      v8 = v3 - 115;
      if ( v8 == 0 )
        goto LABEL_37;
      v9 = v8 - 2;
      if ( v9 == 0 )
      {
        *((_DWORD *)this + 10) = 5;
        goto LABEL_20;
      }
      if ( v9 == 3 )
      {
LABEL_31:
        *((_DWORD *)this + 10) = 6;
        goto LABEL_20;
      }
    }
    else
    {
      if ( v3 == 112 )
      {
        *((_DWORD *)this + 8) = 9;
        goto LABEL_31;
      }
      if ( v3 <= 0x67 )
        goto LABEL_29;
      switch ( v3 )
      {
        case 'i':
          goto LABEL_10;
        case 'n':
          *((_DWORD *)this + 10) = 9;
          goto LABEL_20;
        case 'o':
          *((_DWORD *)this + 10) = 4;
          goto LABEL_20;
        default:
          break;
      }
    }
LABEL_35:
    *((_DWORD *)this + 3) = 22;
    *((_DWORD *)this + 4) = 0;
    *((_WORD *)this + 10) = 0;
    *((_BYTE *)this + 22) = 0;
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)this + 8) = 0;
    *((_BYTE *)this + 36) = 0;
    *((_DWORD *)this + 10) = 0;
    return false;
  }
  if ( v3 == 100 )
  {
    *((_DWORD *)this + 10) = 3;
    goto LABEL_20;
  }
  if ( v3 > 0x53 )
  {
    v4 = v3 - 88;
    if ( v4 != 0 )
    {
      v5 = v4 - 3;
      if ( v5 == 0 )
      {
        __crt_stdio_input::format_string_parser<char>::set_wide_for_c_s_or_scanset(this);
        ++*((_DWORD *)this + 2);
        *((_DWORD *)this + 10) = 8;
        return __crt_stdio_input::format_string_parser<char>::scan_scanset_range(this);
      }
      v6 = v5 - 6;
      if ( v6 == 0 )
        goto LABEL_29;
      if ( v6 != 2 )
        goto LABEL_35;
LABEL_15:
      if ( *((_QWORD *)this + 3) == 0 )
      {
        *((_DWORD *)this + 6) = 1;
        *((_DWORD *)this + 7) = 0;
      }
      __crt_stdio_input::format_string_parser<char>::set_wide_for_c_s_or_scanset(this);
      *((_DWORD *)this + 10) = 0;
      goto LABEL_38;
    }
    goto LABEL_31;
  }
  switch ( v3 )
  {
    case 'S':
LABEL_37:
      __crt_stdio_input::format_string_parser<char>::set_wide_for_c_s_or_scanset(this);
      *((_DWORD *)this + 10) = 1;
LABEL_38:
      ++*((_DWORD *)this + 2);
      return true;
    case 'A':
LABEL_29:
      *((_DWORD *)this + 10) = 7;
      goto LABEL_20;
    case 'C':
      goto LABEL_15;
    default:
      break;
  }
  if ( v3 <= 0x44 )
    goto LABEL_35;
  if ( v3 <= 0x47 )
    goto LABEL_29;
  if ( v3 != 73 )
    goto LABEL_35;
LABEL_10:
  *((_DWORD *)this + 10) = 2;
LABEL_20:
  *((_DWORD *)this + 2) = v2 + 1;
  return true;
}
