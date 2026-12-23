int __cdecl setmode(int FileHandle, int Mode)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  int v6; // ebx

  if ( Mode != 0x20000 && Mode != 0x10000 && Mode != 0x8000 && Mode != 0x4000 && Mode != 0x40000 )
  {
    *errno() = 22;
LABEL_17:
    invalid_parameter_noinfo();
    return -1;
  }
  if ( FileHandle == -2 )
  {
    *errno() = 9;
    return -1;
  }
  if ( FileHandle < 0
    || FileHandle >= (unsigned int)dword_18057C290
    || (v4 = (__int64)FileHandle >> 5, (*(_BYTE *)((v5 = 88LL * (FileHandle & 0x1F)) + qword_18054FEF0[v4] + 8) & 1) == 0) )
  {
    *errno() = 9;
    goto LABEL_17;
  }
  _lock_fhandle(FileHandle);
  if ( (*(_BYTE *)(v5 + qword_18054FEF0[v4] + 8) & 1) != 0 )
  {
    v6 = setmode_nolock((unsigned int)FileHandle, (unsigned int)Mode);
  }
  else
  {
    *errno() = 9;
    v6 = -1;
  }
  unlock_fhandle(FileHandle);
  return v6;
}
