BOOL __cdecl sub_100568CB(FILETIME *lpFileTime, _DWORD *a2)
{
  BOOL result; // eax
  int wYear; // edx
  int v4; // edx
  _DWORD Src[9]; // [esp+0h] [ebp-44h] BYREF
  struct _SYSTEMTIME SystemTime; // [esp+24h] [ebp-20h] BYREF
  struct _SYSTEMTIME LocalTime; // [esp+34h] [ebp-10h] BYREF

  result = FileTimeToSystemTime(lpFileTime, &SystemTime);
  if ( result )
  {
    SystemTime.wMilliseconds = 0;
    if ( !SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &LocalTime) )
      return false;
    memset(Src, 0, sizeof(Src));
    wYear = LocalTime.wYear;
    Src[0] = LocalTime.wSecond;
    Src[1] = LocalTime.wMinute;
    Src[2] = LocalTime.wHour;
    Src[3] = LocalTime.wDay;
    Src[6] = LocalTime.wDayOfWeek;
    Src[4] = LocalTime.wMonth - 1;
    if ( LocalTime.wYear > 0x76Cu )
      wYear = LocalTime.wYear - 1900;
    Src[8] = -1;
    Src[5] = wYear;
    *a2 = sub_100143D0(Src);
    a2[1] = v4;
    return v4 >= 0;
  }
  return result;
}
