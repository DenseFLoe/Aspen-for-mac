void __cdecl __acrt_lowio_unlock_fh(int a1)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)*(&__pioinfo + (a1 >> 6)) + 56 * (a1 & 0x3F)));
}
