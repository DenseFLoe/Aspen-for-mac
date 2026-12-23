errno_t __cdecl asctime_s(char *Buffer, size_t SizeInBytes, const struct tm *Tm)
{
  char *v4; // r8
  int tm_year; // r9d
  __int64 tm_mon; // r11
  int v7; // r9d
  int tm_wday; // eax
  __int64 v9; // rdx
  char *v10; // r9
  char *v11; // r11
  char *v12; // rcx
  __int64 v13; // rdx
  signed __int64 v14; // rcx
  char v15; // al
  int tm_mday; // ecx
  char *v17; // r9
  int tm_hour; // ecx
  int tm_min; // ecx
  int tm_sec; // ecx
  __int64 v21; // rdx
  signed int v22; // r8d
  int v23; // r8d

  v4 = Buffer;
  if ( Buffer != nullptr
    && SizeInBytes != 0
    && (*Buffer = 0, SizeInBytes >= 0x1A)
    && Tm != nullptr
    && (tm_year = Tm->tm_year) >= 0
    && (unsigned int)(tm_mon = Tm->tm_mon) <= 0xB
    && Tm->tm_hour <= 0x17u
    && Tm->tm_min <= 0x3Bu
    && Tm->tm_sec <= 0x3Bu
    && Tm->tm_mday >= 1
    && (dword_1804D7C1C[tm_mon] - dword_1804D7C18[tm_mon] >= Tm->tm_mday
     || ((v7 = tm_year + 1900) % 4 == 0 && v7 != 100 * (v7 / 100) || v7 == 400 * (v7 / 400))
     && (_DWORD)tm_mon == 1
     && Tm->tm_mday <= 29)
    && (unsigned int)(tm_wday = Tm->tm_wday) <= 6 )
  {
    v9 = 3 * (int)tm_mon;
    v10 = &aJanfebmaraprma[v9];
    v11 = &aSunmontuewedth[3 * tm_wday - v9 - (_QWORD)"JanFebMarAprMayJunJulAugSepOctNovDec"];
    v12 = &Buffer[-v9];
    v13 = 3;
    v14 = v12 - "JanFebMarAprMayJunJulAugSepOctNovDec";
    do
    {
      *v4 = v10[(_QWORD)v11];
      v15 = *v10++;
      v10[v14 + 3] = v15;
      ++v4;
      --v13;
    }
    while ( v13 != 0 );
    *v4 = 32;
    v4[4] = 32;
    tm_mday = Tm->tm_mday;
    v17 = v4 + 14;
    v4[5] = tm_mday / 10 + 48;
    v4[6] = tm_mday % 10 + 48;
    v4[7] = 32;
    tm_hour = Tm->tm_hour;
    v4[8] = tm_hour / 10 + 48;
    v4[9] = tm_hour % 10 + 48;
    v4[10] = 58;
    tm_min = Tm->tm_min;
    v4[11] = tm_min / 10 + 48;
    v4[12] = tm_min % 10 + 48;
    v4[13] = 58;
    tm_sec = Tm->tm_sec;
    v21 = (unsigned __int8)(Tm->tm_sec / 10);
    v4[14] = v21 + 48;
    v4[15] = tm_sec - 10 * v21 + 48;
    v4[16] = 32;
    v22 = ((int)((unsigned __int64)(1374389535LL * Tm->tm_year) >> 32) >> 5)
        + 19
        + ((unsigned int)((unsigned __int64)(1374389535LL * Tm->tm_year) >> 32) >> 31);
    v17[3] = v22 / 10 + 48;
    v17[4] = v22 % 10 + 48;
    v23 = Tm->tm_year % 100;
    v17[5] = v23 / 10 + 48;
    v17[6] = v23 % 10 + 48;
    *(_WORD *)(v17 + 7) = 10;
    return 0;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
}
