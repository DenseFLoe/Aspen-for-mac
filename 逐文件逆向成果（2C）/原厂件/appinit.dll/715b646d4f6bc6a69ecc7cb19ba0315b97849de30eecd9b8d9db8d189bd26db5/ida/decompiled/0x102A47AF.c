int __cdecl common_fseek_nolock(FILE *Stream, LARGE_INTEGER liDistanceToMove, DWORD dwMoveMethod)
{
  int result; // eax
  DWORD v4; // esi
  LARGE_INTEGER v5; // kr00_8
  char *cnt; // ecx
  int v7; // eax
  int v8; // edx

  if ( (Stream->_flag & 0x2000) != 0 )
  {
    _InterlockedAnd(&Stream->_flag, 0xFFFFFFF7);
    v4 = dwMoveMethod;
    v5 = liDistanceToMove;
    if ( common_fseek_binary_mode_read_only_fast_track_nolock((int *)Stream, liDistanceToMove.QuadPart, dwMoveMethod) != 0 )
      return 0;
    if ( dwMoveMethod == 1 )
    {
      v5.QuadPart = _ftelli64_nolock(Stream) + liDistanceToMove.QuadPart;
      v4 = 0;
    }
    __acrt_stdio_flush_nolock(Stream);
    cnt = (char *)Stream->_cnt;
    Stream->_base = nullptr;
    Stream->_ptr = cnt;
    if ( (Stream->_flag & 4) != 0 )
    {
      _InterlockedAnd(&Stream->_flag, 0xFFFFFFFC);
    }
    else if ( (Stream->_flag & 0x41) == 0x41 && (Stream->_flag & 0x100) == 0 )
    {
      Stream->_bufsiz = 512;
    }
    v7 = _lseeki64_nolock(Stream->_file, v5, v4);
    result = v8 & v7;
    if ( result != -1 )
      return 0;
  }
  else
  {
    *_errno() = 22;
    return -1;
  }
  return result;
}
