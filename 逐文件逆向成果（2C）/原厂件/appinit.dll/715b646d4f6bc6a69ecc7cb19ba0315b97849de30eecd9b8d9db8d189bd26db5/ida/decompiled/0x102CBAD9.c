int __cdecl truncate_ctrl_z_if_present(int FileHandle)
{
  char v1; // al
  DWORD v2; // edi
  unsigned int v3; // edx
  unsigned int v4; // ebx
  DWORD v6; // eax
  int v7; // edx
  WCHAR WideCharStr; // [esp+Ch] [ebp-4h] BYREF

  v1 = *((_BYTE *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + 56 * (FileHandle & 0x3F));
  if ( (v1 & 0x48) == 0 && v1 < 0 )
  {
    v2 = _lseeki64_nolock(FileHandle, (LARGE_INTEGER)-1LL, 2u);
    v4 = v3;
    if ( (v3 & v2) == 0xFFFFFFFF )
    {
      if ( *__doserrno() != 131 )
        return *_errno();
    }
    else
    {
      WideCharStr = 0;
      if ( _read_nolock(FileHandle, &WideCharStr, 1u) == 0
        && WideCharStr == 26
        && _chsize_nolock(FileHandle, (LARGE_INTEGER)__PAIR64__(v4, v2)) == -1 )
      {
        return *_errno();
      }
      v6 = _lseeki64_nolock(FileHandle, 0, 0);
      if ( (v7 & v6) == 0xFFFFFFFF )
        return *_errno();
    }
  }
  return 0;
}
