__time64_t __fastcall sub_18030CE00(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  struct tm *Tm; // [rsp+20h] [rbp-28h]
  __time64_t Time; // [rsp+28h] [rbp-20h] BYREF

  time64(&Time);
  Tm = gmtime64(&Time);
  Tm->tm_year = a2 - 1900;
  Tm->tm_mon = a3 - 1;
  Tm->tm_mday = a4;
  Tm->tm_hour = a5;
  Tm->tm_min = a6;
  Tm->tm_sec = a7;
  Tm->tm_isdst = 0;
  return mktime64(Tm);
}
