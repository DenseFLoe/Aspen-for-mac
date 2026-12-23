int __cdecl common_lseek_nolock<long>(int FileHandle, int a2, int a3)
{
  void *osfhandle; // eax
  int v5; // edx

  osfhandle = (void *)_get_osfhandle(FileHandle);
  if ( osfhandle == (void *)-1 )
  {
    *_errno() = 9;
    return -1;
  }
  v5 = common_lseek_do_seek_nolock(osfhandle, a2, a3);
  if ( v5 == -1 )
    return -1;
  *((_BYTE *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + 56 * (FileHandle & 0x3F)) &= ~2u;
  return v5;
}
