int __cdecl __acrt_stdio_flush_nolock(FILE *Stream)
{
  int *p_flag; // esi
  int flag; // edx
  int cnt; // eax
  char *v4; // edi
  int v5; // eax
  const void *v7; // [esp-8h] [ebp-10h]

  p_flag = &Stream->_flag;
  flag = Stream->_flag;
  if ( (flag & 3) == 2 && (flag & 0xC0) != 0 )
  {
    cnt = Stream->_cnt;
    v4 = &Stream->_ptr[-cnt];
    Stream->_ptr = (char *)cnt;
    Stream->_base = nullptr;
    if ( (int)v4 > 0 )
    {
      v7 = (const void *)cnt;
      v5 = _fileno(Stream);
      if ( v4 != (char *)_write(v5, v7, (unsigned int)v4) )
      {
        _InterlockedOr(p_flag, 0x10u);
        return -1;
      }
      if ( (*p_flag & 4) != 0 )
        _InterlockedAnd(p_flag, 0xFFFFFFFD);
    }
  }
  return 0;
}
