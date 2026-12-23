int __cdecl common_asctime_s<char>(char *const a1, unsigned int a2, const tm *const a3)
{
  char *v3; // esi
  int tm_wday; // ebx
  int v5; // edx
  char *v6; // ebx
  int v7; // ebx
  _BYTE *v8; // esi
  char *v9; // ecx
  int v10; // edx
  char *v11; // eax
  char *v12; // eax
  char *v13; // eax
  char *v14; // eax
  char *v15; // eax

  v3 = a1;
  if ( a1 != nullptr
    && a2 != 0
    && (*a1 = 0, a2 >= 0x1A)
    && a3 != nullptr
    && a3->tm_year >= 0
    && a3->tm_mon <= 0xBu
    && a3->tm_hour <= 0x17u
    && a3->tm_min <= 0x3Bu
    && a3->tm_sec <= 0x3Cu
    && (unsigned int)(tm_wday = a3->tm_wday) <= 6
    && __crt_time_is_day_valid(a3->tm_year, a3->tm_mon, a3->tm_mday) )
  {
    v5 = 0;
    v6 = &__dnames[3 * tm_wday];
    if ( v6 < v6 + 3 )
    {
      do
        *v3++ = v6[v5++];
      while ( v5 != (v6 + 3 < v6 ? 0 : 3) );
    }
    *v3 = 32;
    v7 = 0;
    v8 = v3 + 1;
    v9 = &__mnames[3 * a3->tm_mon];
    v10 = v9 + 3 < v9 ? 0 : 3;
    if ( v9 < v9 + 3 )
    {
      do
      {
        *v8++ = *v9++;
        ++v7;
      }
      while ( v7 != v10 );
    }
    *v8 = 32;
    v11 = common_asctime_s_write_value<char>(v8 + 1, a3->tm_mday, false);
    *v11 = 32;
    v12 = common_asctime_s_write_value<char>(v11 + 1, a3->tm_hour, true);
    *v12 = 58;
    v13 = common_asctime_s_write_value<char>(v12 + 1, a3->tm_min, true);
    *v13 = 58;
    v14 = common_asctime_s_write_value<char>(v13 + 1, a3->tm_sec, true);
    *v14 = 32;
    v15 = common_asctime_s_write_value<char>(v14 + 1, (a3->tm_year + 1900) / 100, true);
    *(_WORD *)common_asctime_s_write_value<char>(v15, (a3->tm_year + 1900) % 100, true) = 10;
    return 0;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
}
