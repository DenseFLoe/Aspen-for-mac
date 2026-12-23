int __cdecl common_loctotime_t<__int64>(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int v7; // edi
  int v8; // esi
  __int64 v9; // kr08_8
  unsigned int v10; // eax
  int result; // eax
  int v12; // [esp+10h] [ebp-40h]
  int Daylight; // [esp+14h] [ebp-3Ch] BYREF
  int DaylightSavingsBias; // [esp+18h] [ebp-38h] BYREF
  int TimeZone; // [esp+1Ch] [ebp-34h] BYREF
  __int64 v16; // [esp+20h] [ebp-30h]
  tm v17; // [esp+28h] [ebp-28h] BYREF

  v7 = a1 - 1900;
  if ( a1 - 1900 >= 70
    && (unsigned int)v7 <= 0x44D
    && (unsigned int)(a2 - 1) <= 0xB
    && __crt_time_is_day_valid(a1 - 1900, a2 - 1, a3)
    && a4 <= 0x17
    && a5 <= 0x3B
    && a6 <= 0x3B )
  {
    v8 = a3 + dword_103C387C[a2];
    if ( __crt_time_is_leap_year<int>(v7) && a2 > 2 )
      ++v8;
    __tzset();
    Daylight = 0;
    DaylightSavingsBias = 0;
    TimeZone = 0;
    if ( _get_daylight(&Daylight) != 0 || _get_dstbias(&DaylightSavingsBias) != 0 || _get_timezone(&TimeZone) != 0 )
      _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v9 = 31536000LL * v7 + 86400LL * v8 + 86400LL * __crt_time_elapsed_leap_years<int>(v7);
    v16 = TimeZone + 60LL * (int)a5 + 3600LL * (int)a4 + v9;
    v10 = (unsigned __int64)((int)a6 + v16) >> 32;
    LODWORD(v16) = a6 + v16;
    v16 = __PAIR64__(v10, v16) - 2207520000u;
    v12 = v16 + DaylightSavingsBias;
    result = v16 + DaylightSavingsBias;
    if ( a7 != 1 )
    {
      v17.tm_mon = a2 - 1;
      v17.tm_hour = a4;
      v17.tm_yday = v8;
      v17.tm_year = a1 - 1900;
      v17.tm_min = a5;
      v17.tm_sec = a6;
      if ( a7 == -1 && Daylight != 0 && _isindst(&v17) != 0 )
        return v12;
      else
        return v16;
    }
  }
  else
  {
    *_errno() = 22;
    return -1;
  }
  return result;
}
