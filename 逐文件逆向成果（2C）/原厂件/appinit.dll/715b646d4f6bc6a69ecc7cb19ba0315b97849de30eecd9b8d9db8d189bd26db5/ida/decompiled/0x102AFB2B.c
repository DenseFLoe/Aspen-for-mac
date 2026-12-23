void __thiscall __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_length_modifier(
        __crt_stdio_input::format_string_parser<wchar_t> *this)
{
  unsigned __int16 *v2; // esi
  int v3; // eax
  unsigned __int16 v4; // cx
  unsigned __int16 *v5; // eax
  int v6; // eax

  v2 = *((unsigned __int16 **)this + 2);
  v3 = *v2;
  if ( (unsigned __int16)v3 > 0x6Au )
  {
    if ( (_WORD)v3 == 108 )
    {
      v5 = v2 + 1;
      if ( v2[1] == 108 )
      {
        v5 = v2 + 2;
        *((_DWORD *)this + 10) = 4;
      }
      else
      {
        *((_DWORD *)this + 10) = 3;
      }
    }
    else if ( v3 == 116 )
    {
      v5 = v2 + 1;
      *((_DWORD *)this + 10) = 7;
    }
    else
    {
      if ( *v2 != 122 )
        return;
      v5 = v2 + 1;
      *((_DWORD *)this + 10) = 6;
    }
    goto LABEL_32;
  }
  if ( (_WORD)v3 == 106 )
  {
    v5 = v2 + 1;
    *((_DWORD *)this + 10) = 5;
    goto LABEL_32;
  }
  if ( v3 != 73 )
  {
    if ( v3 == 76 )
    {
      v5 = v2 + 1;
      *((_DWORD *)this + 10) = 8;
    }
    else
    {
      if ( v3 != 84 )
      {
        if ( (_WORD)v3 == 104 )
        {
          v4 = v2[1];
          *((_DWORD *)this + 2) = &v2[(v4 == 104) + 1];
          *((_DWORD *)this + 10) = (v4 != 104) + 1;
        }
        return;
      }
      v5 = v2 + 1;
      *((_DWORD *)this + 10) = 11;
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
      *((_DWORD *)this + 10) = 9;
      goto LABEL_32;
    }
  }
  else if ( v6 == 54 && v2[2] == 52 )
  {
    v5 = v2 + 3;
    *((_DWORD *)this + 10) = 10;
    goto LABEL_32;
  }
  if ( v6 == 100 || v6 == 105 || v6 == 111 || v6 == 117 || v6 == 120 || v6 == 88 )
  {
    *((_DWORD *)this + 2) = v2 + 1;
    *((_DWORD *)this + 10) = 9;
  }
}
