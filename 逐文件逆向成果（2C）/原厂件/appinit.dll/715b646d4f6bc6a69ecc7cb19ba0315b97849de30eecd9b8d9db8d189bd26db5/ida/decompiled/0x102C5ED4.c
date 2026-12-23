void __cdecl __acrt_lowio_lock_fh(int a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)*(&__pioinfo + (a1 >> 6)) + 56 * (a1 & 0x3F)));
}
