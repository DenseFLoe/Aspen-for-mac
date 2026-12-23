int __cdecl convert_filetime_to_time_t<__int64>(_FILETIME FileTime, __int64 a2)
{
  int v3; // [esp+0h] [ebp-28h] BYREF
  struct _SYSTEMTIME SystemTime; // [esp+4h] [ebp-24h] BYREF
  struct _SYSTEMTIME LocalTime; // [esp+14h] [ebp-14h] BYREF

  if ( FileTime.dwLowDateTime == 0 && FileTime.dwHighDateTime == 0 )
    return a2;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime)
    || !SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &LocalTime) )
  {
    return -1;
  }
  v3 = -1;
  return __crt_integer_traits<__int64>::loctotime<unsigned short &,unsigned short &,unsigned short &,unsigned short &,unsigned short &,unsigned short &,int>(
           &LocalTime.wYear,
           &LocalTime.wMonth,
           &LocalTime.wDay,
           &LocalTime.wHour,
           &LocalTime.wMinute,
           &LocalTime.wSecond,
           &v3);
}
