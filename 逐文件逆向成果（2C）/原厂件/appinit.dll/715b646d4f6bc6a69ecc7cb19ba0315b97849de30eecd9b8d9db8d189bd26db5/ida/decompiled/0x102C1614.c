int __cdecl _commit(int FileHandle)
{
  int v2; // [esp+4h] [ebp-10h] BYREF
  int *p_FileHandle; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h] BYREF

  if ( FileHandle == -2 )
  {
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
      return __crt_seh_guarded_call<int>::operator()<<lambda_9e9de3de5fa147e2223d7db92bc10aa6>,<lambda_38ce7e780aa69e748d6df282ebc68efe> &,<lambda_8ca6da459f0f6780f1cff60fdc3d00e5>>(
               &v2,
               &p_FileHandle,
               &v4);
    }
    *_errno() = 9;
    _invalid_parameter_noinfo();
  }
  return -1;
}
