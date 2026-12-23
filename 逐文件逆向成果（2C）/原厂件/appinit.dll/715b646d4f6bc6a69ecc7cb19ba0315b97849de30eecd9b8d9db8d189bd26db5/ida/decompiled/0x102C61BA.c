unsigned int __cdecl common_loctotime_t<long>(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  unsigned int v7; // esi
  int v8; // edi
  int v9; // eax
  unsigned int result; // eax
  unsigned int v11; // [esp+Ch] [ebp-3Ch]
  unsigned int v12; // [esp+10h] [ebp-38h]
  int Daylight; // [esp+14h] [ebp-34h] BYREF
  int DaylightSavingsBias; // [esp+18h] [ebp-30h] BYREF
  int TimeZone; // [esp+1Ch] [ebp-2Ch] BYREF
  tm v16; // [esp+20h] [ebp-28h] BYREF

  v7 = a1 - 1900;
  if ( a1 - 1900 >= 70
    && v7 <= 0x8A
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
    v9 = __crt_time_elapsed_leap_years<int>(v7);
    v12 = a6 + TimeZone + 60 * (a5 + 60 * (a4 + 24 * (v8 + v9 + 365 * v7))) + 2087447296;
    result = v12 + DaylightSavingsBias;
    v11 = v12 + DaylightSavingsBias;
    if ( a7 != 1 )
    {
      v16.tm_mon = a2 - 1;
      v16.tm_yday = v8;
      v16.tm_year = a1 - 1900;
      v16.tm_hour = a4;
      v16.tm_min = a5;
      v16.tm_sec = a6;
      if ( a7 == -1 && Daylight != 0 && _isindst(&v16) != 0 )
        return v11;
      else
        return v12;
    }
  }
  else
  {
    *_errno() = 22;
    return -1;
  }
  return result;
}
