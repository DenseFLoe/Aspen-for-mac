bool __cdecl _isindst_nolock(tm *const a1)
{
  int v1; // esi
  tm *v2; // ebx
  int tm_year; // edi
  int v4; // edx
  enum A0x7639d0b4::date_type v5; // eax
  int v6; // edx
  int v7; // edi
  enum A0x7639d0b4::date_type v8; // eax
  int tm_yday; // ecx
  int v11; // esi
  int wDayOfWeek; // [esp+8h] [ebp-1Ch]
  int wDay; // [esp+Ch] [ebp-18h]
  int Daylight; // [esp+20h] [ebp-4h] BYREF

  v1 = 0;
  Daylight = 0;
  if ( _get_daylight(&Daylight) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( Daylight == 0 )
    return false;
  v2 = a1;
  tm_year = a1->tm_year;
  if ( tm_year != dststart || tm_year != dstend )
  {
    if ( tz_api_used != 0 )
    {
      if ( tz_info.DaylightDate.wYear != 0 )
      {
        v5 = 0;
        v4 = 0;
        wDayOfWeek = 0;
        wDay = tz_info.DaylightDate.wDay;
      }
      else
      {
        v4 = tz_info.DaylightDate.wDay;
        v5 = 1;
        wDayOfWeek = tz_info.DaylightDate.wDayOfWeek;
        wDay = 0;
      }
      cvtdate(
        (enum _anonymous_namespace_::transition_type)0,
        v5,
        tm_year,
        tz_info.DaylightDate.wMonth,
        v4,
        wDayOfWeek,
        wDay,
        tz_info.DaylightDate.wHour,
        tz_info.DaylightDate.wMinute,
        tz_info.DaylightDate.wSecond,
        tz_info.DaylightDate.wMilliseconds);
      v2 = a1;
      if ( tz_info.StandardDate.wYear != 0 )
      {
        v8 = 0;
        v6 = 0;
        v7 = 0;
        v1 = tz_info.StandardDate.wDay;
      }
      else
      {
        v6 = tz_info.StandardDate.wDay;
        v7 = tz_info.StandardDate.wDayOfWeek;
        v8 = 1;
      }
      cvtdate(
        (enum _anonymous_namespace_::transition_type)1,
        v8,
        a1->tm_year,
        tz_info.StandardDate.wMonth,
        v6,
        v7,
        v1,
        tz_info.StandardDate.wHour,
        tz_info.StandardDate.wMinute,
        tz_info.StandardDate.wSecond,
        tz_info.StandardDate.wMilliseconds);
    }
    else
    {
      cvtdate(
        (enum _anonymous_namespace_::transition_type)0,
        (enum A0x7639d0b4::date_type)1,
        tm_year,
        (tm_year < 107) + 3,
        (tm_year >= 107) + 1,
        0,
        0,
        2,
        0,
        0,
        0);
      cvtdate(
        (enum _anonymous_namespace_::transition_type)1,
        (enum A0x7639d0b4::date_type)1,
        a1->tm_year,
        (tm_year >= 107) + 10,
        4 * (tm_year < 107) + 1,
        0,
        0,
        2,
        0,
        0,
        0);
    }
  }
  tm_yday = v2->tm_yday;
  if ( dword_1040CD64 >= dword_1040CD70 )
  {
    if ( tm_yday < dword_1040CD70 || tm_yday > dword_1040CD64 )
      return true;
    if ( tm_yday <= dword_1040CD70 || tm_yday >= dword_1040CD64 )
      goto LABEL_24;
    return false;
  }
  if ( tm_yday < dword_1040CD64 || tm_yday > dword_1040CD70 )
    return false;
  if ( tm_yday > dword_1040CD64 && tm_yday < dword_1040CD70 )
    return true;
LABEL_24:
  v11 = 1000 * (v2->tm_sec + 60 * (v2->tm_min + 60 * v2->tm_hour));
  if ( tm_yday == dword_1040CD64 )
    return v11 >= dword_1040CD68;
  else
    return v11 < dword_1040CD74;
}
