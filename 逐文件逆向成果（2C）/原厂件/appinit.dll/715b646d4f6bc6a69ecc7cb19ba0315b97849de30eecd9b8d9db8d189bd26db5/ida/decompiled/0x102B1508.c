errno_t __cdecl common_localtime_s<long>(tm *const Tm, __time32_t *a2)
{
  errno_t result; // eax
  int tm_sec; // edi
  int v4; // edi
  int v5; // edx
  int v6; // edi
  int v7; // edx
  int v8; // edi
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int tm_mday; // eax
  int v15; // edx
  int DaylightSavingsBias; // [esp+4h] [ebp-10h] BYREF
  int Daylight; // [esp+8h] [ebp-Ch] BYREF
  int TimeZone; // [esp+Ch] [ebp-8h] BYREF
  __time32_t Time; // [esp+10h] [ebp-4h] BYREF

  if ( Tm == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  memset(Tm, 0xFFu, sizeof(tm));
  if ( a2 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( (unsigned int)*a2 >= 0x7FFFD280 )
  {
    *_errno() = 22;
    return 22;
  }
  __tzset();
  Daylight = 0;
  DaylightSavingsBias = 0;
  TimeZone = 0;
  if ( _get_daylight(&Daylight) != 0 || _get_dstbias(&DaylightSavingsBias) != 0 || _get_timezone(&TimeZone) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( (unsigned int)(*a2 - 259201) > 0x7FF7E97D )
  {
    result = _gmtime32_s(Tm, a2);
    if ( result != 0 )
      return result;
    tm_sec = Tm->tm_sec;
    if ( Daylight != 0 && _isindst(Tm) != 0 )
    {
      v4 = tm_sec - (DaylightSavingsBias + TimeZone);
      Tm->tm_isdst = 1;
    }
    else
    {
      v4 = tm_sec - TimeZone;
    }
    v5 = v4 % 60;
    Tm->tm_sec = v4 % 60;
    if ( v4 % 60 < 0 )
    {
      v4 -= 60;
      Tm->tm_sec = v5 + 60;
    }
    v6 = Tm->tm_min + v4 / 60;
    v7 = v6 % 60;
    Tm->tm_min = v6 % 60;
    if ( v6 % 60 < 0 )
    {
      v6 -= 60;
      Tm->tm_min = v7 + 60;
    }
    v8 = Tm->tm_hour + v6 / 60;
    v9 = v8 % 24;
    Tm->tm_hour = v8 % 24;
    if ( v8 % 24 < 0 )
    {
      v8 -= 24;
      Tm->tm_hour = v9 + 24;
    }
    v10 = v8 / 24;
    if ( v8 / 24 <= 0 )
    {
      if ( v8 / 24 < 0 )
      {
        v12 = Tm->tm_wday + 7;
        Tm->tm_mday += v10;
        v13 = (v10 + v12) % 7;
        tm_mday = Tm->tm_mday;
        Tm->tm_wday = v13;
        v15 = v10 + Tm->tm_yday;
        if ( tm_mday > 0 )
        {
          Tm->tm_yday = v15;
        }
        else
        {
          Tm->tm_mon = 11;
          --Tm->tm_year;
          Tm->tm_mday = tm_mday + 31;
          Tm->tm_yday = v15 + 365;
        }
      }
    }
    else
    {
      v11 = v10 + Tm->tm_wday;
      Tm->tm_mday += v10;
      Tm->tm_yday += v10;
      Tm->tm_wday = v11 % 7;
    }
  }
  else
  {
    Time = *a2 - TimeZone;
    result = _gmtime32_s(Tm, &Time);
    if ( result != 0 )
      return result;
    if ( Daylight != 0 && _isindst(Tm) != 0 )
    {
      Time -= DaylightSavingsBias;
      result = _gmtime32_s(Tm, &Time);
      if ( result != 0 )
        return result;
      Tm->tm_isdst = 1;
    }
  }
  return 0;
}
