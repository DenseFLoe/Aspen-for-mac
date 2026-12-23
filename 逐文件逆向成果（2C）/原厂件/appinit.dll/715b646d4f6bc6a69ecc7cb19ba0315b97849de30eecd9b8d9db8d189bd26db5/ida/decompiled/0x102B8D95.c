int __cdecl common_lseek<__int64>(int FileHandle, LARGE_INTEGER liDistanceToMove, DWORD dwMoveMethod)
{
  int v3; // esi
  int v5; // [esp+18h] [ebp-20h]

  if ( FileHandle == -2 )
  {
    *__doserrno() = 0;
    *_errno() = 9;
    return -1;
  }
  if ( FileHandle < 0
    || FileHandle >= (unsigned int)_nhandle
    || (v5 = 56 * (FileHandle & 0x3F), (*((_BYTE *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + v5) & 1) == 0) )
  {
    *__doserrno() = 0;
    *_errno() = 9;
    _invalid_parameter_noinfo();
    return -1;
  }
  __acrt_lowio_lock_fh(FileHandle);
  v3 = -1;
  if ( (*((_BYTE *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + v5) & 1) != 0 )
  {
    v3 = common_lseek_nolock<__int64>(FileHandle, liDistanceToMove, dwMoveMethod);
  }
  else
  {
    *_errno() = 9;
    *__doserrno() = 0;
  }
  __acrt_lowio_unlock_fh(FileHandle);
  return v3;
}
