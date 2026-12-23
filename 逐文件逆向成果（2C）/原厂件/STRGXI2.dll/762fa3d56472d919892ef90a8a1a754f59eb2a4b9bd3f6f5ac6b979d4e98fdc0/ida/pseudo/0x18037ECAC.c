errno_t __cdecl chsize_s(int FileHandle, __int64 Size)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  int *v7; // rax
  errno_t v8; // ebx

  if ( FileHandle == -2 )
  {
    *_doserrno() = 0;
    return 9;
  }
  if ( FileHandle >= 0
    && FileHandle < (unsigned int)dword_18057C290
    && (v5 = (__int64)FileHandle >> 5,
        v6 = 88LL * (FileHandle & 0x1F),
        (*(_BYTE *)(qword_18054FEF0[v5] + v6 + 8) & 1) != 0) )
  {
    if ( Size >= 0 )
    {
      _lock_fhandle((unsigned int)FileHandle);
      if ( (*(_BYTE *)(qword_18054FEF0[v5] + v6 + 8) & 1) != 0 )
      {
        v8 = chsize_nolock((unsigned int)FileHandle, Size);
      }
      else
      {
        v8 = 9;
        *errno() = 9;
      }
      unlock_fhandle((unsigned int)FileHandle);
      return v8;
    }
    *_doserrno() = 0;
    v7 = errno();
    v8 = 22;
  }
  else
  {
    *_doserrno() = 0;
    v7 = errno();
    v8 = 9;
  }
  *v7 = v8;
  invalid_parameter_noinfo();
  return v8;
}
