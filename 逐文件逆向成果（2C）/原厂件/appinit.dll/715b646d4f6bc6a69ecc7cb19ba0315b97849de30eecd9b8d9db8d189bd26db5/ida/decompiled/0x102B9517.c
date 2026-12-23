int __cdecl _read(int FileHandle, void *DstBuf, unsigned int MaxCharCount)
{
  int nolock; // edi
  int v5; // [esp+10h] [ebp-20h]

  if ( FileHandle == -2 )
  {
    *__doserrno() = 0;
    *_errno() = 9;
    return -1;
  }
  if ( FileHandle < 0
    || FileHandle >= (unsigned int)_nhandle
    || (*((_BYTE *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + (v5 = 56 * (FileHandle & 0x3F))) & 1) == 0 )
  {
    *__doserrno() = 0;
    *_errno() = 9;
    goto LABEL_13;
  }
  if ( MaxCharCount > 0x7FFFFFFF )
  {
    *__doserrno() = 0;
    *_errno() = 22;
LABEL_13:
    _invalid_parameter_noinfo();
    return -1;
  }
  __acrt_lowio_lock_fh(FileHandle);
  nolock = -1;
  if ( (*((_BYTE *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + v5) & 1) != 0 )
  {
    nolock = _read_nolock(FileHandle, (LPWSTR)DstBuf, MaxCharCount);
  }
  else
  {
    *_errno() = 9;
    *__doserrno() = 0;
  }
  __acrt_lowio_unlock_fh(FileHandle);
  return nolock;
}
