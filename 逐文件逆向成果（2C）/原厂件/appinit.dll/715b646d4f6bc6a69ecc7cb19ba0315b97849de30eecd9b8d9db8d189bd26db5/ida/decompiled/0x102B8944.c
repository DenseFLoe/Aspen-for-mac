int __cdecl convert_file_time_to_time_t<long>(const _FILETIME *lpFileTime)
{
  struct _SYSTEMTIME SystemTime; // [esp+0h] [ebp-24h] BYREF
  struct _SYSTEMTIME LocalTime; // [esp+10h] [ebp-14h] BYREF

  if ( (lpFileTime->dwLowDateTime != 0 || lpFileTime->dwHighDateTime != 0)
    && FileTimeToSystemTime(lpFileTime, &SystemTime)
    && SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &LocalTime) )
  {
    return __loctotime32_t(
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
