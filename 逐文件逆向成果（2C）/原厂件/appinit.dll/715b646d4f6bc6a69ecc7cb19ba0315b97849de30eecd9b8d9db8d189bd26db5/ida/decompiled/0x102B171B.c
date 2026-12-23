errno_t __cdecl common_localtime_s<__int64>(tm *const Tm, __time64_t *a2)
{
  errno_t result; // eax
  int v4; // eax
  __int64 v8; // rax
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int v12; // edx
  int tm_mday; // eax
  int v14; // edx
  __time64_t Time; // [esp+4h] [ebp-14h] BYREF
  int DaylightSavingsBias; // [esp+Ch] [ebp-Ch] BYREF
  int Daylight; // [esp+10h] [ebp-8h] BYREF
  int TimeZone; // [esp+14h] [ebp-4h] BYREF
  __int64 tm_sec; // 0:edi.4,4:ebx.4
  __int64 v20; // 0:edi.4,4:ebx.4
  __int64 v21; // 0:edi.4,4:ebx.4
  __int64 v22; // 0:edi.4,4:ebx.4

  if ( Tm == nullptr || (memset(Tm, 0xFFu, sizeof(tm)), a2 == nullptr) )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  if ( *((int *)a2 + 1) < 0 || *a2 > 0x793582AFFLL )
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
  if ( (unsigned __int64)(*a2 - 259201) > 0x7935041FDLL )
  {
    result = _gmtime64_s(Tm, a2);
    if ( result == 0 )
    {
      tm_sec = Tm->tm_sec;
      if ( Daylight != 0 && _isindst(Tm) != 0 )
      {
        v4 = DaylightSavingsBias + TimeZone;
        Tm->tm_isdst = 1;
      }
      else
      {
        v4 = TimeZone;
      }
      v20 = tm_sec - v4;
      Tm->tm_sec = v20 % 60;
      if ( v20 % 60 < 0 )
      {
        Tm->tm_sec = v20 % 60 + 60;
        v20 -= 60;
      }
      v21 = Tm->tm_min + v20 / 60;
      Tm->tm_min = v21 % 60;
      if ( v21 % 60 < 0 )
      {
        Tm->tm_min = v21 % 60 + 60;
        v21 -= 60;
      }
      v22 = Tm->tm_hour + v21 / 60;
      Tm->tm_hour = v22 % 24;
      if ( v22 % 24 < 0 )
      {
        Tm->tm_hour = v22 % 24 + 24;
        v22 -= 24;
      }
      v8 = v22 / 24;
      v9 = v22 / 24;
      if ( (((unsigned __int64)(v22 / 24) >> 32) & 0x80000000) != 0LL )
      {
        v11 = Tm->tm_wday + 7;
        Tm->tm_mday += v9;
        v12 = (v9 + v11) % 7;
        tm_mday = Tm->tm_mday;
        Tm->tm_wday = v12;
        v14 = v9 + Tm->tm_yday;
        if ( tm_mday > 0 )
        {
          Tm->tm_yday = v14;
        }
        else
        {
          Tm->tm_mon = 11;
          --Tm->tm_year;
          Tm->tm_mday = tm_mday + 31;
          Tm->tm_yday = v14 + 365;
        }
      }
      else if ( v8 > 0 )
      {
        v10 = v8 + Tm->tm_wday;
        Tm->tm_mday += v9;
        Tm->tm_yday += v9;
        Tm->tm_wday = v10 % 7;
      }
      return 0;
    }
  }
  else
  {
    Time = *a2 - TimeZone;
    result = _gmtime64_s(Tm, &Time);
    if ( result == 0 )
    {
      if ( Daylight == 0 || _isindst(Tm) == 0 )
        return 0;
      Time -= DaylightSavingsBias;
      result = _gmtime64_s(Tm, &Time);
      if ( result == 0 )
      {
        Tm->tm_isdst = 1;
        return 0;
      }
    }
  }
  return result;
}
