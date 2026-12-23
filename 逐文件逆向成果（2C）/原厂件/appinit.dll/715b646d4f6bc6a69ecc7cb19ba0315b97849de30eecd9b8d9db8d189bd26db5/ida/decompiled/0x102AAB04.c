int __cdecl common_fgets<char>(_BYTE *a1, int a2, FILE *Stream)
{
  int v4; // ebx
  _BYTE *v5; // esi
  int i; // eax
  int v7; // eax
  int v8; // [esp+1Ch] [ebp-1Ch]

  if ( a1 != nullptr )
  {
    if ( a2 < 0 )
      goto LABEL_3;
  }
  else if ( a2 != 0 )
  {
LABEL_3:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  if ( Stream == nullptr )
    goto LABEL_3;
  if ( a2 == 0 )
    return 0;
  v4 = 0;
  _lock_file(Stream);
  if ( __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(Stream) != 0 )
  {
    v5 = a1;
    for ( i = 1; ; i = v8 + 1 )
    {
      v8 = i;
      if ( i == a2 )
        break;
      v7 = _getc_nolock(Stream);
      if ( v7 == -1 )
      {
        if ( v5 == a1 )
          goto LABEL_14;
        break;
      }
      *v5++ = v7;
      if ( (_BYTE)v7 == 10 )
        break;
    }
    *v5 = 0;
    v4 = (int)a1;
  }
LABEL_14:
  _unlock_file(Stream);
  return v4;
}
