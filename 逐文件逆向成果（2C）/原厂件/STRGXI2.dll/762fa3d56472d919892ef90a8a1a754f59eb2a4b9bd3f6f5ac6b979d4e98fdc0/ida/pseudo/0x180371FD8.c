__time64_t __fastcall make__time64_t(struct tm *a1, int a2)
{
  __time64_t tm_year; // r10
  signed int tm_mon; // ecx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r11
  int tm_isdst; // eax
  errno_t v10; // eax
  __time64_t Time; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+38h] [rbp-38h] BYREF
  int v14; // [rsp+3Ch] [rbp-34h] BYREF
  struct tm Tm; // [rsp+40h] [rbp-30h] BYREF

  v13 = 0;
  v14 = 0;
  if ( a1 != nullptr )
  {
    tm_year = a1->tm_year;
    Time = tm_year;
    if ( (unsigned __int64)(tm_year - 69) > 0x408 )
      goto $err_mktime$34;
    tm_mon = a1->tm_mon;
    if ( (unsigned int)tm_mon > 0xB )
    {
      v6 = tm_mon / 12;
      v7 = tm_mon % 12;
      tm_year += v6;
      a1->tm_mon = v7;
      Time = tm_year;
      if ( v7 < 0 )
      {
        --tm_year;
        a1->tm_mon = v7 + 12;
        Time = tm_year;
      }
      if ( (unsigned __int64)(tm_year - 69) > 0x408 )
        goto $err_mktime$34;
    }
    v8 = dword_1804D7C18[a1->tm_mon];
    if ( (((((tm_year >> 63) & 3) + (_BYTE)tm_year) & 3) == ((tm_year >> 63) & 3) && tm_year != 100 * (tm_year / 100)
       || tm_year + 1900 == 400 * ((tm_year + 1900) / 400))
      && a1->tm_mon > 1 )
    {
      ++v8;
    }
    Time = a1->tm_sec
         + 60
         * (a1->tm_min
          + 60
          * (a1->tm_hour
           + 24
           * (365 * tm_year - 25567 + a1->tm_mday + (tm_year + 299) / 400 - (tm_year - 1) / 100 + v8 + (tm_year - 1) / 4)));
    if ( a2 != 0 )
    {
      _tzset();
      if ( (unsigned int)sub_18038BB1C(&v13) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      if ( (unsigned int)sub_18038BB4C(&v14) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      Time += v14;
      if ( localtime64_s(&Tm, &Time) != 0 )
        goto $err_mktime$34;
      tm_isdst = a1->tm_isdst;
      if ( tm_isdst <= 0 && (tm_isdst >= 0 || Tm.tm_isdst <= 0) )
        goto LABEL_23;
      Time += v13;
      v10 = localtime64_s(&Tm, &Time);
    }
    else
    {
      v10 = gmtime64_s(&Tm, &Time);
    }
    if ( v10 == 0 )
    {
LABEL_23:
      *a1 = Tm;
      return Time;
    }
$err_mktime$34:
    *errno() = 22;
    return -1;
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}
