errno_t __cdecl _chsize_s(int FileHandle, __int64 Size)
{
  int *v3; // eax
  errno_t v4; // [esp-4h] [ebp-1Ch]
  _DWORD v5[2]; // [esp+4h] [ebp-14h] BYREF
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF

  if ( FileHandle == -2 )
  {
    *__doserrno() = 0;
    return 9;
  }
  if ( FileHandle >= 0
    && FileHandle < (unsigned int)_nhandle
    && (*(_BYTE *)(&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + 14 * (FileHandle & 0x3F)) & 1) != 0 )
  {
    if ( Size >= 0 )
    {
      v7 = FileHandle;
      v5[0] = &FileHandle;
      v6 = FileHandle;
      v5[1] = &Size;
      return __crt_seh_guarded_call<int>::operator()<<lambda_3b12a17125e8c5b5e6e6f6c6050db0c1>,<lambda_522ac1b1e1a1180d6f374a882b81d1c8> &,<lambda_e92b96cac182f562f30acc9fb7872857>>(
               &v6,
               (int)v5,
               &v7);
    }
    *__doserrno() = 0;
    v3 = _errno();
    v4 = 22;
  }
  else
  {
    *__doserrno() = 0;
    v3 = _errno();
    v4 = 9;
  }
  *v3 = v4;
  _invalid_parameter_noinfo();
  return v4;
}
