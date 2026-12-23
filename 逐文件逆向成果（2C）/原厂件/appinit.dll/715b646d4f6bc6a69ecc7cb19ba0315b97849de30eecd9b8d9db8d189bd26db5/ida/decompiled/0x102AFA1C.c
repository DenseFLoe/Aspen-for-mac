void __thiscall __crt_stdio_input::format_string_parser<char>::scan_optional_length_modifier(
        __crt_stdio_input::format_string_parser<char> *this)
{
  char *v2; // esi
  char v3; // al
  char v4; // cl
  _BYTE *v5; // eax
  char v6; // al

  v2 = *((char **)this + 2);
  v3 = *v2;
  if ( (unsigned __int8)*v2 > 0x6Au )
  {
    switch ( v3 )
    {
      case 'l':
        v5 = v2 + 1;
        if ( v2[1] == 108 )
        {
          v5 = v2 + 2;
          *((_DWORD *)this + 8) = 4;
        }
        else
        {
          *((_DWORD *)this + 8) = 3;
        }
        break;
      case 't':
        v5 = v2 + 1;
        *((_DWORD *)this + 8) = 7;
        break;
      case 'z':
        v5 = v2 + 1;
        *((_DWORD *)this + 8) = 6;
        break;
      default:
        return;
    }
    goto LABEL_32;
  }
  if ( *v2 == 106 )
  {
    v5 = v2 + 1;
    *((_DWORD *)this + 8) = 5;
    goto LABEL_32;
  }
  if ( v3 != 73 )
  {
    switch ( v3 )
    {
      case 'L':
        v5 = v2 + 1;
        *((_DWORD *)this + 8) = 8;
        break;
      case 'T':
        v5 = v2 + 1;
        *((_DWORD *)this + 8) = 11;
        break;
      case 'h':
        v4 = v2[1];
        *((_DWORD *)this + 2) = &v2[(v4 == 104) + 1];
        *((_DWORD *)this + 8) = (v4 != 104) + 1;
        return;
      default:
        return;
    }
LABEL_32:
    *((_DWORD *)this + 2) = v5;
    return;
  }
  v6 = v2[1];
  if ( v6 == 51 )
  {
    if ( v2[2] == 50 )
    {
      v5 = v2 + 3;
      *((_DWORD *)this + 8) = 9;
      goto LABEL_32;
    }
  }
  else if ( v6 == 54 && v2[2] == 52 )
  {
    v5 = v2 + 3;
    *((_DWORD *)this + 8) = 10;
    goto LABEL_32;
  }
  if ( v6 == 100 || v6 == 105 || v6 == 111 || v6 == 117 || v6 == 120 || v6 == 88 )
  {
    *((_DWORD *)this + 2) = v2 + 1;
    *((_DWORD *)this + 8) = 9;
  }
}
