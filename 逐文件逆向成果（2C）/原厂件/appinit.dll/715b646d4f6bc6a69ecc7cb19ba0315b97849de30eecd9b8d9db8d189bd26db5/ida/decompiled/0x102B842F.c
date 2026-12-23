int __cdecl _close(int FileHandle)
{
  int v2; // [esp+4h] [ebp-10h] BYREF
  int *p_FileHandle; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h] BYREF

  if ( FileHandle == -2 )
  {
    *__doserrno() = 0;
    *_errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0
      && FileHandle < (unsigned int)_nhandle
      && (*(_BYTE *)(&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + 14 * (FileHandle & 0x3F)) & 1) != 0 )
    {
      v4 = FileHandle;
      p_FileHandle = &FileHandle;
      v2 = FileHandle;
      return __crt_seh_guarded_call<int>::operator()<<lambda_218ce3db14220d0be481dae8ef3383b6>,<lambda_628dfdc04ba53c8bfc02c9951375f3f5> &,<lambda_57dc472bd5c9d5f3b2cbca59b8a843ae>>(
               &v2,
               &p_FileHandle,
               &v4);
    }
    *__doserrno() = 0;
    *_errno() = 9;
    _invalid_parameter_noinfo();
  }
  return -1;
}
