int __cdecl _isatty(int FileHandle)
{
  if ( FileHandle == -2 )
  {
    *_errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0 && FileHandle < (unsigned int)_nhandle )
      return *(_BYTE *)(&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + 14 * (FileHandle & 0x3F)) & 0x40;
    *_errno() = 9;
    _invalid_parameter_noinfo();
  }
  return 0;
}
