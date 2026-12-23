int __cdecl commit(int FileHandle)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  void *osfhandle; // rax
  DWORD LastError; // ebx

  if ( FileHandle != -2 )
  {
    if ( FileHandle < 0
      || FileHandle >= (unsigned int)dword_18057C290
      || (v2 = (__int64)FileHandle >> 5,
          v3 = 88LL * (FileHandle & 0x1F),
          (*(_BYTE *)(qword_18054FEF0[v2] + v3 + 8) & 1) == 0) )
    {
      *errno() = 9;
      invalid_parameter_noinfo();
      return -1;
    }
    _lock_fhandle((unsigned int)FileHandle);
    if ( (*(_BYTE *)(qword_18054FEF0[v2] + v3 + 8) & 1) != 0 )
    {
      osfhandle = (void *)get_osfhandle(FileHandle);
      if ( FlushFileBuffers(osfhandle) )
        LastError = 0;
      else
        LastError = GetLastError();
      if ( LastError == 0 )
        goto $good$20;
      *_doserrno() = LastError;
    }
    *errno() = 9;
    LastError = 0xFFFFFFFF;
$good$20:
    unlock_fhandle((unsigned int)FileHandle);
    return LastError;
  }
  *errno() = 9;
  return -1;
}
