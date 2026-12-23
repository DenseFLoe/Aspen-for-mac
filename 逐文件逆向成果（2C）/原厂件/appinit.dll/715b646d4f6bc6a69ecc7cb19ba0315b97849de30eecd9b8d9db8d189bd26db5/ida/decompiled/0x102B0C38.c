__time32_t __cdecl common_mktime<long>(tm *const a1, bool a2)
{
  __time32_t result; // eax
  int tm_year; // esi
  int tm_mon; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  bool v8; // sf
  int v9; // ecx
  int tm_mday; // eax
  int v11; // ecx
  int v12; // esi
  int tm_hour; // eax
  int v15; // ecx
  int v16; // esi
  int tm_min; // eax
  int v19; // ecx
  int v20; // esi
  int tm_sec; // ecx
  __time32_t v23; // eax
  int tm_isdst; // eax
  errno_t v25; // eax
  int DaylightSavingsBias; // [esp+8h] [ebp-34h] BYREF
  int TimeZone; // [esp+Ch] [ebp-30h] BYREF
  __time32_t Time; // [esp+10h] [ebp-2Ch] BYREF
  struct tm Tm; // [esp+14h] [ebp-28h] BYREF

  if ( a1 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  tm_year = a1->tm_year;
  if ( tm_year < 69 || (unsigned int)tm_year > 0x8B )
    goto LABEL_16;
  tm_mon = a1->tm_mon;
  if ( (unsigned int)tm_mon >= 0xC )
  {
    v5 = tm_mon / 12;
    tm_mon %= 12;
    tm_year += v5;
    a1->tm_mon = tm_mon;
    if ( tm_mon < 0 )
    {
      tm_mon += 12;
      --tm_year;
      a1->tm_mon = tm_mon;
    }
    if ( tm_year < 69 || (unsigned int)tm_year > 0x8B )
      goto LABEL_16;
  }
  Time = _days[tm_mon];
  if ( __crt_time_is_leap_year<int>(tm_year) && tm_mon > 1 )
    Time = _days[tm_mon] + 1;
  v6 = Time + __crt_time_elapsed_leap_years<int>(tm_year);
  v7 = 365 * (tm_year - 70);
  v8 = v6 + v7 < 0;
  v9 = v6 + v7;
  tm_mday = a1->tm_mday;
  v11 = v9 + tm_mday;
  if ( v8 )
  {
    if ( tm_mday < 0 && v11 >= 0 )
      goto LABEL_16;
  }
  else if ( tm_mday >= 0 && v11 < 0 )
  {
    goto LABEL_16;
  }
  v12 = 24 * v11;
  if ( v11 != 0 && v12 / v11 != 24 )
    goto LABEL_16;
  tm_hour = a1->tm_hour;
  v15 = tm_hour + v12;
  if ( v12 < 0 )
  {
    if ( tm_hour < 0 && v15 >= 0 )
      goto LABEL_16;
  }
  else if ( tm_hour >= 0 && v15 < 0 )
  {
    goto LABEL_16;
  }
  v16 = 60 * v15;
  if ( v15 != 0 && v16 / v15 != 60 )
    goto LABEL_16;
  tm_min = a1->tm_min;
  v19 = tm_min + v16;
  if ( v16 < 0 )
  {
    if ( tm_min < 0 && v19 >= 0 )
      goto LABEL_16;
  }
  else if ( tm_min >= 0 && v19 < 0 )
  {
    goto LABEL_16;
  }
  v20 = 60 * v19;
  if ( v19 != 0 && v20 / v19 != 60 )
    goto LABEL_16;
  tm_sec = a1->tm_sec;
  v23 = a1->tm_sec + v20;
  Time = v23;
  if ( v20 < 0 )
  {
    if ( tm_sec < 0 && v23 >= 0 )
      goto LABEL_16;
  }
  else if ( tm_sec >= 0 && v23 < 0 )
  {
    goto LABEL_16;
  }
  if ( !a2 )
  {
    v25 = _gmtime32_s(&Tm, &Time);
LABEL_57:
    if ( v25 == 0 )
      goto LABEL_58;
LABEL_16:
    *_errno() = 22;
    return -1;
  }
  __tzset();
  DaylightSavingsBias = 0;
  TimeZone = 0;
  if ( _get_dstbias(&DaylightSavingsBias) != 0 || _get_timezone(&TimeZone) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  Time += TimeZone;
  if ( _localtime32_s(&Tm, &Time) != 0 )
    goto LABEL_16;
  tm_isdst = a1->tm_isdst;
  if ( tm_isdst > 0 || tm_isdst < 0 && Tm.tm_isdst > 0 )
  {
    Time += DaylightSavingsBias;
    v25 = _localtime32_s(&Tm, &Time);
    goto LABEL_57;
  }
LABEL_58:
  result = Time;
  *a1 = Tm;
  return result;
}
