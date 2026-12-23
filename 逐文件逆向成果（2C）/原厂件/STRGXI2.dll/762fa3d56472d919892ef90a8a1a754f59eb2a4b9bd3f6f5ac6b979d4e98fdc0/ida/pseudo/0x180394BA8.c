intptr_t __cdecl get_osfhandle(int FileHandle)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( FileHandle == -2 )
  {
    *_doserrno() = 0;
    *errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0 && FileHandle < (unsigned int)dword_18057C290 )
    {
      v1 = FileHandle;
      v2 = FileHandle & 0x1F;
      v3 = qword_18054FEF0[v1 >> 5];
      if ( (*(_BYTE *)(v3 + 88 * v2 + 8) & 1) != 0 )
        return *(_QWORD *)(v3 + 88 * v2);
    }
    *_doserrno() = 0;
    *errno() = 9;
    invalid_parameter_noinfo();
  }
  return -1;
}
