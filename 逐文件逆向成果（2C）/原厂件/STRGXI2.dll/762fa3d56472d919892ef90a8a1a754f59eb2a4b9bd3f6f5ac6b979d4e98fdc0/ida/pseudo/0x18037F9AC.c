int __cdecl filelength(int FileHandle)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned int v4; // esi
  int v5; // ebx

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
    v4 = lseek_nolock((unsigned int)FileHandle, 0, 1);
    v5 = -1;
    if ( v4 != -1 )
    {
      v5 = lseek_nolock((unsigned int)FileHandle, 0, 2);
      if ( v4 != v5 )
        lseek_nolock((unsigned int)FileHandle, v4, 0);
    }
  }
  else
  {
    *errno() = 9;
    *_doserrno() = 0;
    v5 = -1;
  }
  unlock_fhandle((unsigned int)FileHandle);
  return v5;
}
