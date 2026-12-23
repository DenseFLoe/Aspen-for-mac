__int64 __fastcall _time64_t_from_ft(const FILETIME *a1)
{
  struct _SYSTEMTIME LocalTime; // [rsp+40h] [rbp-38h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-28h] BYREF

  if ( (a1->dwLowDateTime != 0 || a1->dwHighDateTime != 0)
    && FileTimeToSystemTime(a1, &SystemTime)
    && SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &LocalTime) )
  {
    return _loctotime64_t(
             LocalTime.wYear,
             LocalTime.wMonth,
             LocalTime.wDay,
             LocalTime.wHour,
             LocalTime.wMinute,
             LocalTime.wSecond,
             -1);
  }
  else
  {
    return -1;
  }
}
