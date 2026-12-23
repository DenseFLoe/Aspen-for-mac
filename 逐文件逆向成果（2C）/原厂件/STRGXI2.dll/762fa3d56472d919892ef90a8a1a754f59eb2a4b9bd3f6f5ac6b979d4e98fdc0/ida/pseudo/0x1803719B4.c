errno_t __cdecl gmtime64_s(struct tm *Tm, const __time64_t *Time)
{
  int v2; // edi
  __time64_t v6; // r9
  int v7; // r8d
  int v8; // r10d
  __int64 v9; // r9
  int *v10; // r11
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // r9
  _DWORD *i; // rcx
  int v15; // r8d
  __time64_t v16; // kr00_8
  int v17; // edx
  __int64 v18; // r9

  v2 = 0;
  if ( Tm == nullptr || (memset(Tm, 255, sizeof(struct tm)), Time == nullptr) )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  v6 = *Time;
  if ( *Time < -43200 || v6 > 0x7934126CFLL )
  {
    *errno() = 22;
    return 22;
  }
  v7 = v6 / 31536000 + 70;
  v8 = v6 / 31536000 + 69;
  v9 = 86400 * (-365LL * (int)(v6 / 31536000) - (v8 / 4 - 17 + (int)(v6 / 31536000 + 369) / 400 - v8 / 100)) + v6;
  if ( v9 >= 0 )
  {
    if ( v7 % 4 == 0 && v7 != 100 * (v7 / 100) || v7 + 1900 == 400 * ((v7 + 1900) / 400) )
      goto LABEL_16;
  }
  else
  {
    v9 += 31536000;
    v7 = v8;
    if ( v8 % 4 == 0 && v8 != 100 * (v8 / 100) || v8 + 1900 == 400 * ((v8 + 1900) / 400) )
    {
      v9 += 86400;
LABEL_16:
      v2 = 1;
    }
  }
  v10 = &dword_1804D7C50;
  Tm->tm_year = v7;
  v11 = 1;
  v12 = v9 / 86400;
  Tm->tm_yday = v9 / 86400;
  v13 = -86400LL * (int)(v9 / 86400) + v9;
  if ( v2 == 0 )
    v10 = &dword_1804D7C18;
  for ( i = v10 + 1; *i < (int)v12; ++i )
    ++v11;
  v15 = v11 - 1;
  Tm->tm_mon = v15;
  Tm->tm_mday = v12 - v10[v15];
  v16 = *Time;
  Tm->tm_isdst = 0;
  Tm->tm_wday = (int)(v16 / 86400 + 4) % 7;
  v17 = v13 / 3600;
  Tm->tm_hour = v17;
  v18 = -3600LL * v17 + v13;
  Tm->tm_min = v18 / 60;
  Tm->tm_sec = v18 % 60;
  return 0;
}
