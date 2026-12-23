void __cdecl lock_file(FILE *Stream)
{
  unsigned __int64 v2; // rdx

  if ( Stream < (FILE *)&off_1804D6AC0 || Stream > &stru_1804D6E50 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)&Stream[1]);
  }
  else
  {
    v2 = (__int64)((unsigned __int128)(((char *)Stream - (char *)&off_1804D6AC0) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
    lock((unsigned int)v2 + (v2 >> 63) + 16);
    Stream->_flag |= 0x8000u;
  }
}
