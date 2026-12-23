void __cdecl unlock_file(FILE *Stream)
{
  unsigned __int64 v1; // rdx

  if ( Stream < (FILE *)&off_1804D6AC0 || Stream > &stru_1804D6E50 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)&Stream[1]);
  }
  else
  {
    Stream->_flag &= ~0x8000u;
    v1 = (__int64)((unsigned __int128)(((char *)Stream - (char *)&off_1804D6AC0) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
    unlock((unsigned int)v1 + (v1 >> 63) + 16);
  }
}
