int __thiscall sub_102A0E67(int this)
{
  int v3; // eax
  char v4; // al
  __int16 v5; // ax

  if ( __crt_strtox::c_string_character_source<char>::validate((__crt_strtox::c_string_character_source<char> *)(this + 1096)) == 0 )
    return -1;
  if ( *(_DWORD *)(this + 16) == 0 )
  {
LABEL_3:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  while ( ++*(_DWORD *)(this + 1104) != 2 )
  {
    *(_DWORD *)(this + 56) = 0;
    *(_DWORD *)(this + 28) = 0;
    while ( 1 )
    {
      v5 = **(_WORD **)(this + 16);
      *(_WORD *)(this + 50) = v5;
      if ( v5 == 0 )
        break;
      *(_DWORD *)(this + 16) += 2;
      if ( *(int *)(this + 24) < 0 )
        goto LABEL_20;
      v3 = unknown_libname_136(*(_WORD *)(this + 50), *(_DWORD *)(this + 28));
      *(_DWORD *)(this + 28) = v3;
      if ( v3 == 8 )
        goto LABEL_3;
      switch ( v3 )
      {
        case 0:
          v4 = sub_102A1182(this);
          break;
        case 1:
          *(_DWORD *)(this + 40) = -1;
          *(_DWORD *)(this + 36) = 0;
          *(_BYTE *)(this + 48) = 0;
          *(_DWORD *)(this + 32) = 0;
          *(_DWORD *)(this + 44) = 0;
          *(_BYTE *)(this + 60) = 0;
          continue;
        case 2:
          v4 = unknown_libname_139(this);
          break;
        case 3:
          v4 = sub_102A223D(this);
          break;
        case 4:
          *(_DWORD *)(this + 40) = 0;
          continue;
        case 5:
          v4 = sub_102A1341(this);
          break;
        case 6:
          v4 = sub_102A177C(this);
          break;
        case 7:
          v4 = sub_102A1FB5(this);
          break;
        default:
          return -1;
      }
      if ( v4 == 0 )
        return -1;
    }
    *(_DWORD *)(this + 16) += 2;
LABEL_20:
    if ( (unsigned __int8)unknown_libname_153(this) == 0 )
      return -1;
  }
  return *(_DWORD *)(this + 24);
}
