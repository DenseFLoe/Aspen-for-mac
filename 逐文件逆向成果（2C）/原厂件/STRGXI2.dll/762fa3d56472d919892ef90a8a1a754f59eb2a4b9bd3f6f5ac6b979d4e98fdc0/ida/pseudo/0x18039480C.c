int __cdecl isatty(int FileHandle)
{
  if ( FileHandle == -2 )
  {
    *errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0 && FileHandle < (unsigned int)dword_18057C290 )
      return *(_BYTE *)(qword_18054FEF0[(__int64)FileHandle >> 5] + 88LL * (FileHandle & 0x1F) + 8) & 0x40;
    *errno() = 9;
    invalid_parameter_noinfo();
  }
  return 0;
}
