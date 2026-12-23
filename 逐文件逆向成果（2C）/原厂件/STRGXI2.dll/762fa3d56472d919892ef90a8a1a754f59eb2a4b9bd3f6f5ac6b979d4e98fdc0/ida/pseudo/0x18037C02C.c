int __cdecl read(int FileHandle, void *DstBuf, unsigned int MaxCharCount)
{
  __int64 v6; // r14
  __int64 v7; // r12
  int nolock; // ebx

  if ( FileHandle == -2 )
  {
    *_doserrno() = 0;
    *errno() = 9;
    return -1;
  }
  if ( FileHandle < 0
    || FileHandle >= (unsigned int)dword_18057C290
    || (v6 = (__int64)FileHandle >> 5,
        v7 = 88LL * (FileHandle & 0x1F),
        (*(_BYTE *)(qword_18054FEF0[v6] + v7 + 8) & 1) == 0) )
  {
    *_doserrno() = 0;
    *errno() = 9;
    goto LABEL_13;
  }
  if ( MaxCharCount > 0x7FFFFFFF )
  {
    *_doserrno() = 0;
    *errno() = 22;
LABEL_13:
    invalid_parameter_noinfo();
    return -1;
  }
  _lock_fhandle((unsigned int)FileHandle);
  if ( (*(_BYTE *)(qword_18054FEF0[v6] + v7 + 8) & 1) != 0 )
  {
    nolock = read_nolock((unsigned int)FileHandle, DstBuf, MaxCharCount);
  }
  else
  {
    *errno() = 9;
    *_doserrno() = 0;
    nolock = -1;
  }
  unlock_fhandle((unsigned int)FileHandle);
  return nolock;
}
