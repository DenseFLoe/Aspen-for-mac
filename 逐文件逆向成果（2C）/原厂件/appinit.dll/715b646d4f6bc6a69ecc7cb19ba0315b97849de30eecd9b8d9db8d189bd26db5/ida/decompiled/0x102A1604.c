char __thiscall sub_102A1604(_DWORD *this)
{
  int v1; // edx
  _WORD *v3; // eax
  int v4; // eax
  unsigned __int16 *v5; // edx
  int v6; // eax
  _WORD *v7; // eax
  int v8; // [esp-4h] [ebp-8h]

  v1 = *((unsigned __int16 *)this + 25);
  if ( v1 == 70 )
  {
    if ( (*this & 8) == 0 )
    {
      *(this + 7) = 7;
      return sub_102A1D58(this);
    }
    return 1;
  }
  if ( v1 == 78 )
  {
    if ( (*this & 8) == 0 )
    {
      *(this + 7) = 8;
LABEL_7:
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return 0;
    }
    return 1;
  }
  if ( *(this + 11) != 0 )
    goto LABEL_7;
  if ( (unsigned __int16)v1 > 0x6Au )
  {
    if ( (_WORD)v1 != 108 )
    {
      switch ( v1 )
      {
        case 't':
          *(this + 11) = 7;
          break;
        case 'w':
          *(this + 11) = 12;
          break;
        case 'z':
          *(this + 11) = 6;
          break;
        default:
          break;
      }
      return 1;
    }
    v7 = (_WORD *)*(this + 4);
    if ( *v7 == 108 )
    {
      *(this + 4) = v7 + 1;
      v8 = 4;
    }
    else
    {
      v8 = 3;
    }
    goto LABEL_44;
  }
  if ( (_WORD)v1 == 106 )
  {
    *(this + 11) = 5;
    return 1;
  }
  switch ( v1 )
  {
    case 'I':
      v5 = (unsigned __int16 *)*(this + 4);
      v6 = *v5;
      if ( v6 == 51 && v5[1] == 50 )
      {
        *(this + 11) = 10;
        *(this + 4) = v5 + 2;
      }
      else if ( v6 == 54 && v5[1] == 52 )
      {
        *(this + 11) = 11;
        *(this + 4) = v5 + 2;
      }
      else if ( v6 == 100 || v6 == 105 || v6 == 111 || v6 == 117 || v6 == 120 || v6 == 88 )
      {
        *(this + 11) = 9;
      }
      return 1;
    case 'L':
      *(this + 11) = 8;
      return 1;
    case 'T':
      *(this + 11) = 13;
      return 1;
    default:
      break;
  }
  if ( *((_WORD *)this + 25) == 104 )
  {
    v3 = (_WORD *)*(this + 4);
    if ( *v3 == 104 )
    {
      *(this + 4) = v3 + 1;
      v4 = 1;
LABEL_45:
      *(this + 11) = v4;
      return 1;
    }
    v8 = 2;
LABEL_44:
    v4 = v8;
    goto LABEL_45;
  }
  return 1;
}
