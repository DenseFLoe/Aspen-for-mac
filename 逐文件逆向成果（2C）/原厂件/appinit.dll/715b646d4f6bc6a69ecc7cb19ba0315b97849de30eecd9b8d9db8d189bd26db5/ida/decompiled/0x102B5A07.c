void __cdecl tzset_from_system_nolock()
{
  void **v0; // edi
  void **v1; // ebx
  int v2; // ecx
  int v3; // eax
  UINT v4; // esi
  int v5; // esi
  int v6; // esi
  int v7; // esi
  int DaylightSavingsBias; // [esp+10h] [ebp-Ch] BYREF
  int Daylight; // [esp+14h] [ebp-8h] BYREF
  int TimeZone; // [esp+18h] [ebp-4h] BYREF

  v0 = (void **)__tzname();
  v1 = (void **)__wide_tzname();
  TimeZone = 0;
  Daylight = 0;
  DaylightSavingsBias = 0;
  if ( _get_timezone(&TimeZone) != 0 || _get_daylight(&Daylight) != 0 || _get_dstbias(&DaylightSavingsBias) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  _free_base(last_wide_tz);
  last_wide_tz = nullptr;
  if ( GetTimeZoneInformation(&tz_info) != -1 )
  {
    v2 = 1;
    tz_api_used = 1;
    TimeZone = 60 * tz_info.Bias;
    if ( tz_info.StandardDate.wMonth != 0 )
      TimeZone = 60 * tz_info.Bias + 60 * tz_info.StandardBias;
    if ( tz_info.DaylightDate.wMonth != 0 && tz_info.DaylightBias != 0 )
    {
      v3 = 60 * (tz_info.DaylightBias - tz_info.StandardBias);
    }
    else
    {
      v3 = 0;
      v2 = 0;
    }
    Daylight = v2;
    DaylightSavingsBias = v3;
    memset(*v1, 0, 0x80u);
    memset(v1[1], 0, 0x80u);
    memset(*v0, 0, 0x40u);
    memset(v0[1], 0, 0x40u);
    v4 = ___lc_codepage_func();
    tzset_os_copy_to_tzname(tz_info.StandardName, (wchar_t *const)*v1, (LPSTR)*v0, v4);
    tzset_os_copy_to_tzname(tz_info.DaylightName, (wchar_t *const)v1[1], (LPSTR)v0[1], v4);
  }
  v5 = TimeZone;
  *__timezone() = v5;
  v6 = Daylight;
  *__daylight() = v6;
  v7 = DaylightSavingsBias;
  *__dstbias() = v7;
}
