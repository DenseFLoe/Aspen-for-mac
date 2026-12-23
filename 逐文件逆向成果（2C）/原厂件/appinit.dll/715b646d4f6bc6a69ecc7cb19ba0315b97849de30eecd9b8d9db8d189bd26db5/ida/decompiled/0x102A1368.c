char __thiscall sub_102A1368(_BYTE *this)
{
  char v1; // al
  _BYTE *v3; // eax
  int v4; // eax
  char *v5; // edx
  char v6; // al
  _BYTE *v7; // eax
  int v8; // [esp-4h] [ebp-4h]

  v1 = *(this + 49);
  if ( v1 == 70 )
  {
    if ( (*(_DWORD *)this & 8) == 0 )
    {
      *((_DWORD *)this + 7) = 7;
      return sub_102A18F4(this);
    }
    return 1;
  }
  if ( v1 == 78 )
  {
    if ( (*(_DWORD *)this & 8) == 0 )
    {
      *((_DWORD *)this + 7) = 8;
LABEL_7:
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return 0;
    }
    return 1;
  }
  if ( *((_DWORD *)this + 11) != 0 )
    goto LABEL_7;
  if ( v1 > 106 )
  {
    if ( v1 != 108 )
    {
      switch ( v1 )
      {
        case 't':
          *((_DWORD *)this + 11) = 7;
          break;
        case 'w':
          *((_DWORD *)this + 11) = 12;
          break;
        case 'z':
          *((_DWORD *)this + 11) = 6;
          break;
        default:
          break;
      }
      return 1;
    }
    v7 = *((_BYTE **)this + 4);
    if ( *v7 == 108 )
    {
      *((_DWORD *)this + 4) = v7 + 1;
      v8 = 4;
    }
    else
    {
      v8 = 3;
    }
    goto LABEL_44;
  }
  switch ( v1 )
  {
    case 'I':
      v5 = *((char **)this + 4);
      v6 = *v5;
      if ( *v5 == 51 && v5[1] == 50 )
      {
        *((_DWORD *)this + 11) = 10;
        *((_DWORD *)this + 4) = v5 + 2;
      }
      else if ( v6 == 54 && v5[1] == 52 )
      {
        *((_DWORD *)this + 11) = 11;
        *((_DWORD *)this + 4) = v5 + 2;
      }
      else if ( v6 == 100 || v6 == 105 || v6 == 111 || v6 == 117 || v6 == 120 || v6 == 88 )
      {
        *((_DWORD *)this + 11) = 9;
      }
      return 1;
    case 'L':
      *((_DWORD *)this + 11) = 8;
      return 1;
    case 'T':
      *((_DWORD *)this + 11) = 13;
      return 1;
    case 'h':
      v3 = *((_BYTE **)this + 4);
      if ( *v3 == 104 )
      {
        *((_DWORD *)this + 4) = v3 + 1;
        v4 = 1;
LABEL_45:
        *((_DWORD *)this + 11) = v4;
        return 1;
      }
      v8 = 2;
LABEL_44:
      v4 = v8;
      goto LABEL_45;
    case 'j':
      *((_DWORD *)this + 11) = 5;
      return 1;
    default:
      return 1;
  }
}
