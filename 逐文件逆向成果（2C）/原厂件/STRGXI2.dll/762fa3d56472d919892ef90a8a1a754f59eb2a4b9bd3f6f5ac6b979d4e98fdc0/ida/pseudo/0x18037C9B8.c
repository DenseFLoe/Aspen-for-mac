int __cdecl write(int FileHandle, const void *Buf, unsigned int MaxCharCount)
{
  __int64 v6; // rdi
  __int64 v7; // r15
  int v8; // edi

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
    invalid_parameter_noinfo();
    return -1;
  }
  _lock_fhandle((unsigned int)FileHandle);
  if ( (*(_BYTE *)(qword_18054FEF0[v6] + v7 + 8) & 1) != 0 )
  {
    v8 = write_nolock((unsigned int)FileHandle, Buf, MaxCharCount);
  }
  else
  {
    *errno() = 9;
    *_doserrno() = 0;
    v8 = -1;
  }
  unlock_fhandle((unsigned int)FileHandle);
  return v8;
}
