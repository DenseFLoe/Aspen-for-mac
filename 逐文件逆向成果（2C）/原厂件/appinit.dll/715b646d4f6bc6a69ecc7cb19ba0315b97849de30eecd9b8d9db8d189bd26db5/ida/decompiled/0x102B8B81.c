int __cdecl common_filelength<long>(int a1)
{
  int v1; // edi
  int v2; // ebx
  int v4; // [esp+10h] [ebp-20h]

  if ( a1 == -2 )
  {
    *__doserrno() = 0;
    *_errno() = 9;
    return -1;
  }
  if ( a1 < 0
    || a1 >= (unsigned int)_nhandle
    || (v4 = 56 * (a1 & 0x3F), (*((_BYTE *)&(*(&__pioinfo + (a1 >> 6)))[1].LockSemaphore + v4) & 1) == 0) )
  {
    *__doserrno() = 0;
    *_errno() = 9;
    _invalid_parameter_noinfo();
    return -1;
  }
  __acrt_lowio_lock_fh(a1);
  v1 = -1;
  if ( (*((_BYTE *)&(*(&__pioinfo + (a1 >> 6)))[1].LockSemaphore + v4) & 1) != 0 )
  {
    v2 = _lseek_nolock(a1, 0, 1);
    if ( v2 != -1 )
    {
      v1 = _lseek_nolock(a1, 0, 2);
      if ( v2 != v1 )
        _lseek_nolock(a1, v2, 0);
    }
  }
  else
  {
    *_errno() = 9;
    *__doserrno() = 0;
  }
  __acrt_lowio_unlock_fh(a1);
  return v1;
}
