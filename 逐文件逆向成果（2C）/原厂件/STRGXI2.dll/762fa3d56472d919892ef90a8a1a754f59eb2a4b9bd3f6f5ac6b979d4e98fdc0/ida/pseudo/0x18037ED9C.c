int __cdecl close(int FileHandle)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // edi

  if ( FileHandle == -2 )
  {
    *_doserrno() = 0;
    *errno() = 9;
    return -1;
  }
  if ( FileHandle < 0
    || FileHandle >= (unsigned int)dword_18057C290
    || (v2 = (__int64)FileHandle >> 5,
        v3 = 88LL * (FileHandle & 0x1F),
        (*(_BYTE *)(qword_18054FEF0[v2] + v3 + 8) & 1) == 0) )
  {
    *_doserrno() = 0;
    *errno() = 9;
    invalid_parameter_noinfo();
    return -1;
  }
  _lock_fhandle((unsigned int)FileHandle);
  if ( (*(_BYTE *)(qword_18054FEF0[v2] + v3 + 8) & 1) != 0 )
  {
    v4 = close_nolock((unsigned int)FileHandle);
  }
  else
  {
    *errno() = 9;
    v4 = -1;
  }
  unlock_fhandle((unsigned int)FileHandle);
  return v4;
}
