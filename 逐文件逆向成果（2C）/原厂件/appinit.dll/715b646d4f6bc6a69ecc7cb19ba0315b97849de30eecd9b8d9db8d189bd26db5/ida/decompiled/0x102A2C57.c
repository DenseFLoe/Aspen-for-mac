static char __cdecl __acrt_stdio_char_traits<char>::validate_stream_is_ansi_if_required(_iobuf *const Stream)
{
  int v1; // eax
  char *v2; // ecx
  int v3; // esi
  int v4; // edx
  char *v5; // edi

  if ( (Stream->_flag & 0x1000) != 0 )
    return 1;
  v1 = _fileno(Stream);
  v2 = (char *)&__badioinfo;
  if ( v1 == -1 || v1 == -2 )
  {
    v4 = v1 >> 6;
    v5 = (char *)&__badioinfo;
    v3 = v1 & 0x3F;
  }
  else
  {
    v3 = v1 & 0x3F;
    v4 = v1 >> 6;
    v5 = (char *)*(&__pioinfo + (v1 >> 6)) + 56 * v3;
  }
  if ( v5[41] == 0 )
  {
    if ( v1 != -1 && v1 != -2 )
      v2 = (char *)*(&__pioinfo + v4) + 56 * v3;
    if ( (v2[45] & 1) == 0 )
      return 1;
  }
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
