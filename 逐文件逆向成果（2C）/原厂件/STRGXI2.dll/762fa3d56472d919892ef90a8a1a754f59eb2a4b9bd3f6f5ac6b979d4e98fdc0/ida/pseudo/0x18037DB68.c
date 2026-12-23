__int64 __fastcall isindst_nolock(_DWORD *a1)
{
  unsigned int v2; // edi
  int v4; // ebp
  int wMonth; // r9d
  int v6; // r8d
  int v7; // eax
  int v8; // r14d
  int v9; // ebx
  int v10; // r9d
  int v11; // r8d
  int v12; // eax
  int Reserved; // [rsp+20h] [rbp-58h]
  int wDayOfWeek; // [rsp+28h] [rbp-50h]
  int wHour; // [rsp+38h] [rbp-40h]
  int wMinute; // [rsp+40h] [rbp-38h]
  int wSecond; // [rsp+48h] [rbp-30h]
  int wMilliseconds; // [rsp+50h] [rbp-28h]
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v2 = 0;
  v19 = 0;
  if ( (unsigned int)sub_18038BAEC(&v19) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( v19 == 0 )
    return 0;
  v4 = a1[5];
  if ( v4 != dword_1804D6F90 || v4 != dword_1804D6FA0 )
  {
    if ( dword_18054FAFC != 0 )
    {
      if ( TimeZoneInformation.DaylightDate.wYear != 0 )
        cvtdate(
          1,
          0,
          v4,
          TimeZoneInformation.DaylightDate.wMonth,
          0,
          0,
          TimeZoneInformation.DaylightDate.wDay,
          TimeZoneInformation.DaylightDate.wHour,
          TimeZoneInformation.DaylightDate.wMinute,
          TimeZoneInformation.DaylightDate.wSecond,
          TimeZoneInformation.DaylightDate.wMilliseconds);
      else
        cvtdate(
          1,
          1,
          v4,
          TimeZoneInformation.DaylightDate.wMonth,
          TimeZoneInformation.DaylightDate.wDay,
          TimeZoneInformation.DaylightDate.wDayOfWeek,
          0,
          TimeZoneInformation.DaylightDate.wHour,
          TimeZoneInformation.DaylightDate.wMinute,
          TimeZoneInformation.DaylightDate.wSecond,
          TimeZoneInformation.DaylightDate.wMilliseconds);
      wMonth = TimeZoneInformation.StandardDate.wMonth;
      wMilliseconds = TimeZoneInformation.StandardDate.wMilliseconds;
      wSecond = TimeZoneInformation.StandardDate.wSecond;
      wMinute = TimeZoneInformation.StandardDate.wMinute;
      wHour = TimeZoneInformation.StandardDate.wHour;
      v6 = a1[5];
      if ( TimeZoneInformation.StandardDate.wYear != 0 )
      {
        cvtdate(
          0,
          0,
          v6,
          TimeZoneInformation.StandardDate.wMonth,
          0,
          0,
          TimeZoneInformation.StandardDate.wDay,
          TimeZoneInformation.StandardDate.wHour,
          TimeZoneInformation.StandardDate.wMinute,
          TimeZoneInformation.StandardDate.wSecond,
          TimeZoneInformation.StandardDate.wMilliseconds);
        goto LABEL_17;
      }
      wDayOfWeek = TimeZoneInformation.StandardDate.wDayOfWeek;
      Reserved = TimeZoneInformation.StandardDate.wDay;
    }
    else
    {
      v7 = 2;
      v8 = 1;
      v9 = 11;
      v10 = 3;
      if ( v4 < 107 )
      {
        v10 = 4;
        v7 = 1;
        v9 = 10;
        v8 = 5;
      }
      cvtdate(1, 1, v4, v10, v7, 0, 0, 2, 0, 0, 0);
      v6 = a1[5];
      wMilliseconds = 0;
      wSecond = 0;
      wMinute = 0;
      wHour = 2;
      wDayOfWeek = 0;
      Reserved = v8;
      wMonth = v9;
    }
    cvtdate(0, 1, v6, wMonth, Reserved, wDayOfWeek, 0, wHour, wMinute, wSecond, wMilliseconds);
  }
LABEL_17:
  v11 = a1[7];
  if ( dword_1804D6F94 < dword_1804D6FA4 )
  {
    if ( v11 >= dword_1804D6F94 && v11 <= dword_1804D6FA4 )
    {
      if ( v11 > dword_1804D6F94 && v11 < dword_1804D6FA4 )
        return 1;
      goto LABEL_27;
    }
    return 0;
  }
  if ( v11 < dword_1804D6FA4 || v11 > dword_1804D6F94 )
    return 1;
  if ( v11 > dword_1804D6FA4 && v11 < dword_1804D6F94 )
    return 0;
LABEL_27:
  v12 = 1000 * (*a1 + 60 * (a1[1] + 60 * a1[2]));
  if ( v11 == dword_1804D6F94 )
    LOBYTE(v2) = v12 >= dword_1804D6F98;
  else
    LOBYTE(v2) = v12 < dword_1804D6FA8;
  return v2;
}
