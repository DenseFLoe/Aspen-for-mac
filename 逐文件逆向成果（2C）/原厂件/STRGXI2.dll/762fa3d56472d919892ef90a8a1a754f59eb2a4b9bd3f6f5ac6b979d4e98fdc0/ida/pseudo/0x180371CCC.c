errno_t __cdecl localtime64_s(struct tm *Tm, const __time64_t *Time)
{
  errno_t result; // eax
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // r9
  int v10; // edx
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // r8
  int v14; // ecx
  int tm_wday; // ecx
  int tm_mday; // eax
  __time64_t Timea[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+60h] [rbp+20h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF
  int v20; // [rsp+78h] [rbp+38h] BYREF

  v19 = 0;
  v20 = 0;
  v18 = 0;
  if ( Tm == nullptr || (memset(Tm, 255, sizeof(struct tm)), Time == nullptr) )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( *Time >= 0x793407000uLL )
  {
    *errno() = 22;
    return 22;
  }
  _tzset();
  if ( (unsigned int)sub_18038BAEC(&v19) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( (unsigned int)sub_18038BB1C(&v20) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( (unsigned int)sub_18038BB4C(&v18) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( *Time <= 259200 )
  {
    result = gmtime64_s(Tm, Time);
    if ( result == 0 )
    {
      if ( v19 != 0 && (unsigned int)isindst(Tm) != 0 )
      {
        v5 = v18;
        Tm->tm_isdst = 1;
        v6 = v20 + v5;
      }
      else
      {
        v6 = v18;
      }
      v7 = Tm->tm_sec - v6;
      v8 = v7 % 60;
      Tm->tm_sec = v8;
      if ( v8 < 0 )
      {
        v7 -= 60;
        Tm->tm_sec = v8 + 60;
      }
      v9 = Tm->tm_min + v7 / 60;
      v10 = v9 % 60;
      Tm->tm_min = v10;
      if ( v10 < 0 )
      {
        v9 -= 60;
        Tm->tm_min = v10 + 60;
      }
      v11 = Tm->tm_hour + v9 / 60;
      v12 = v11 % 24;
      Tm->tm_hour = v12;
      if ( v12 < 0 )
      {
        v11 -= 24;
        Tm->tm_hour = v12 + 24;
      }
      v13 = v11 / 24;
      if ( v13 <= 0 )
      {
        if ( v13 >= 0 )
          return 0;
        tm_wday = Tm->tm_wday;
        Tm->tm_mday += v13;
        tm_mday = Tm->tm_mday;
        Tm->tm_wday = ((int)v13 + tm_wday + 7) % 7;
        if ( tm_mday <= 0 )
        {
          Tm->tm_mon = 11;
          Tm->tm_mday = tm_mday + 31;
          Tm->tm_yday += v13 + 365;
          --Tm->tm_year;
          return 0;
        }
      }
      else
      {
        v14 = ((int)v13 + Tm->tm_wday) % 7;
        Tm->tm_mday += v13;
        Tm->tm_wday = v14;
      }
      Tm->tm_yday += v13;
      return 0;
    }
  }
  else
  {
    Timea[0] = *Time - v18;
    result = gmtime64_s(Tm, Timea);
    if ( result == 0 )
    {
      if ( v19 == 0 || (unsigned int)isindst(Tm) == 0 )
        return 0;
      Timea[0] -= v20;
      result = gmtime64_s(Tm, Timea);
      if ( result == 0 )
      {
        Tm->tm_isdst = 1;
        return 0;
      }
    }
  }
  return result;
}
