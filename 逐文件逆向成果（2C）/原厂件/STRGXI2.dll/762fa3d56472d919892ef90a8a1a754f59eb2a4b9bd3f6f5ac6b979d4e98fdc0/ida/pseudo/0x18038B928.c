errno_t __cdecl gmtime32_s(struct tm *Tm, const __time32_t *Time)
{
  int v2; // esi
  __time32_t v6; // r8d
  int v7; // edx
  int v8; // r8d
  int *v9; // r10
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  int *i; // rcx
  int v14; // r9d
  int v15; // edx
  int v16; // r8d

  v2 = 0;
  if ( Tm == nullptr || (memset(Tm, 255, sizeof(struct tm)), Time == nullptr) )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  v6 = *Time;
  if ( *Time < -43200 )
  {
    *errno() = 22;
    return 22;
  }
  v7 = 4 * (v6 / 126230400) + 70;
  v8 = v6 % 126230400;
  if ( v8 >= 31536000 )
  {
    v8 -= 31536000;
    ++v7;
    if ( v8 >= 31536000 )
    {
      v8 -= 31536000;
      ++v7;
      if ( v8 < 31622400 )
      {
        v2 = 1;
      }
      else
      {
        ++v7;
        v8 -= 31622400;
      }
    }
  }
  Tm->tm_year = v7;
  v9 = dword_1804D7C50;
  v10 = 1;
  v11 = v8 / 86400;
  Tm->tm_yday = v8 / 86400;
  v12 = v8 % 86400;
  if ( v2 == 0 )
    v9 = dword_1804D7C18;
  for ( i = v9 + 1; *i < v11; ++i )
    ++v10;
  v14 = v10 - 1;
  Tm->tm_mon = v14;
  Tm->tm_mday = v11 - v9[v14];
  v15 = (unsigned __int64)(3257812231LL * *Time) >> 32;
  Tm->tm_isdst = 0;
  Tm->tm_wday = (int)((v15 >> 16) + 4 + ((unsigned int)v15 >> 31)) % 7;
  Tm->tm_hour = v12 / 3600;
  v16 = v12 % 3600;
  Tm->tm_min = v16 / 60;
  Tm->tm_sec = v16 % 60;
  return 0;
}
