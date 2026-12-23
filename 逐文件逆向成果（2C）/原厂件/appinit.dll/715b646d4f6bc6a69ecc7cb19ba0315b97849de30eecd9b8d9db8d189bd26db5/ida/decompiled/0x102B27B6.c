void __cdecl rewind(FILE *Stream)
{
  int v1; // edi
  int *p_flag; // esi
  char *v3; // eax

  if ( Stream != nullptr )
  {
    v1 = _fileno(Stream);
    _lock_file(Stream);
    __acrt_stdio_flush_nolock(Stream);
    Stream->_ptr = (char *)Stream->_cnt;
    Stream->_base = nullptr;
    p_flag = &Stream->_flag;
    _InterlockedAnd(&Stream->_flag, 0xFFFFFFE7);
    if ( v1 == -1 || v1 == -2 )
      v3 = (char *)&__badioinfo;
    else
      v3 = (char *)*(&__pioinfo + (v1 >> 6)) + 56 * (v1 & 0x3F);
    v3[40] &= ~2u;
    if ( (*p_flag & 4) != 0 )
      _InterlockedAnd(p_flag, 0xFFFFFFFC);
    if ( _lseek(v1, 0, 0) == -1 )
      _InterlockedOr(p_flag, 0x10u);
    _unlock_file(Stream);
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
}
