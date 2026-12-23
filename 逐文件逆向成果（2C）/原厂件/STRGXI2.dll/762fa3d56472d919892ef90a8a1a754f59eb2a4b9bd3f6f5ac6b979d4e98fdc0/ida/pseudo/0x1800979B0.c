BOOL __fastcall sub_1800979B0(const FILETIME *a1, __int64 *a2)
{
  BOOL result; // eax
  int v4; // ebx
  __int64 v5; // rax
  struct _SYSTEMTIME LocalTime; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v7[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h]
  __int64 wDayOfWeek; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-20h]
  struct _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-18h] BYREF

  result = FileTimeToSystemTime(a1, &SystemTime);
  if ( result )
  {
    v4 = 0;
    SystemTime.wMilliseconds = 0;
    result = SystemTimeToTzSpecificLocalTime(nullptr, &SystemTime, &LocalTime);
    if ( result )
    {
      v10 = 0;
      v7[0] = LocalTime.wSecond;
      v7[1] = LocalTime.wMinute;
      v7[2] = LocalTime.wHour;
      v7[3] = LocalTime.wDay;
      wDayOfWeek = LocalTime.wDayOfWeek;
      v8 = (unsigned int)LocalTime.wMonth - 1;
      if ( LocalTime.wYear <= 0x76Cu )
        HIDWORD(v8) = LocalTime.wYear;
      else
        HIDWORD(v8) = LocalTime.wYear - 1900;
      v10 = -1;
      v5 = sub_1800251F0(v7);
      *a2 = v5;
      LOBYTE(v4) = v5 >= 0;
      return v4;
    }
  }
  return result;
}
