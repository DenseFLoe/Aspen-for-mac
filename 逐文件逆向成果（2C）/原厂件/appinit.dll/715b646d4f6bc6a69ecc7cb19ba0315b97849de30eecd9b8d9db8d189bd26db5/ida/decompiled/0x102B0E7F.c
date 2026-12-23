__int64 __cdecl common_mktime<__int64>(tm *const a1, bool a2)
{
  __int64 result; // rax
  unsigned __int64 tm_year; // rax
  int tm_mon; // esi
  bool v6; // cf
  bool v7; // zf
  int v8; // kr48_4
  __int64 v9; // kr50_8
  unsigned __int64 v10; // rax
  struct tm *v11; // edi
  signed __int64 v12; // kr58_8
  signed __int64 v13; // kr60_8
  int v14; // ebx
  __int64 tm_hour; // rax
  __int64 tm_min; // rax
  __int64 tm_sec; // rax
  unsigned int v18; // kr04_4
  signed __int64 v19; // kr78_8
  int tm_isdst; // eax
  errno_t v21; // eax
  __int64 v22; // rcx
  int v23; // kr68_4
  __int64 v24; // rcx
  int v25; // kr70_4
  int DaylightSavingsBias; // [esp+8h] [ebp-38h] BYREF
  int Time[3]; // [esp+Ch] [ebp-34h] BYREF
  struct tm Tm; // [esp+18h] [ebp-28h] BYREF
  unsigned __int64 v29; // 0:kr10_8.8
  unsigned __int64 v30; // 0:kr18_8.8
  __int64 v31; // 0:kr20_8.8
  unsigned __int64 v32; // 0:kr30_8.8
  unsigned __int64 v33; // 0:kr38_8.8
  __int64 v34; // 0:kr40_8.8
  signed __int64 v35; // 0:edi.4,4:ebx.4

  Time[1] = (int)a1;
  if ( a1 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  tm_year = a1->tm_year;
  HIDWORD(v35) = HIDWORD(tm_year);
  LODWORD(v35) = a1->tm_year;
  if ( (tm_year & 0x8000000000000000uLL) != 0LL || (unsigned int)tm_year < 0x45 || tm_year > 0x44E )
    goto LABEL_21;
  tm_mon = a1->tm_mon;
  if ( (unsigned int)tm_mon >= 0xC )
  {
    LODWORD(tm_year) = tm_mon / 12;
    tm_mon %= 12;
    a1->tm_mon = tm_mon;
    v35 = (int)tm_year + __PAIR64__(HIDWORD(tm_year), v35);
    if ( tm_mon < 0 )
    {
      tm_mon += 12;
      v6 = (_DWORD)v35 == 0;
      LODWORD(v35) = v35 - 1;
      a1->tm_mon = tm_mon;
      HIDWORD(v35) -= v6;
    }
    v7 = HIDWORD(v35) == 0;
    if ( v35 < 0 )
      goto LABEL_21;
    if ( SHIDWORD(v35) <= 0 )
    {
      if ( (unsigned int)v35 < 0x45 )
        goto LABEL_21;
      v7 = HIDWORD(v35) == 0;
    }
    if ( !v7 || (unsigned int)v35 > 0x44E )
      goto LABEL_21;
  }
  v8 = _days[tm_mon];
  Time[2] = v8 >> 31;
  DaylightSavingsBias = v8;
  if ( __crt_time_is_leap_year<__int64>(v35) && tm_mon > 1 )
    Time[2] = (__PAIR64__(Time[2], DaylightSavingsBias++) + 1) >> 32;
  v9 = __crt_time_elapsed_leap_years<__int64>(v35);
  v10 = 365 * (v35 - 70);
  v11 = (struct tm *)Time[1];
  v12 = __PAIR64__(Time[2], DaylightSavingsBias) + v10 + v9;
  v13 = v12 + *(int *)(Time[1] + 12);
  Time[1] = HIDWORD(v13);
  v14 = v13;
  if ( v12 < 0 )
  {
    if ( v11->tm_mday < 0 && v13 >= 0 )
      goto LABEL_21;
  }
  else if ( v11->tm_mday >= 0 && v13 < 0 )
  {
    goto LABEL_21;
  }
  Time[2] = (unsigned __int64)(24 * v13) >> 32;
  if ( (Time[1] | (unsigned int)v13) != 0 && 24 * v13 / __SPAIR64__(Time[1], v13) != 24 )
    goto LABEL_21;
  LODWORD(v22) = 24 * v13;
  tm_hour = v11->tm_hour;
  HIDWORD(v22) = HIDWORD(tm_hour);
  v23 = 24 * v13 + v11->tm_hour;
  HIDWORD(v22) = (v22 + __PAIR64__(Time[2], v11->tm_hour)) >> 32;
  if ( Time[2] < 0 )
  {
    if ( tm_hour < 0 && v22 >= 0 )
      goto LABEL_21;
  }
  else if ( tm_hour >= 0 && v22 < 0 )
  {
    goto LABEL_21;
  }
  LODWORD(v29) = v22 + v11->tm_hour;
  HIDWORD(v29) = HIDWORD(v22);
  *(_QWORD *)&Time[1] = 60 * v29;
  if ( (HIDWORD(v22) | v23) != 0 )
  {
    LODWORD(v30) = v23;
    HIDWORD(v30) = HIDWORD(v22);
    LODWORD(v31) = v23;
    HIDWORD(v31) = HIDWORD(v22);
    if ( (__int64)(60 * v30) / v31 != 60 )
      goto LABEL_21;
  }
  LODWORD(v24) = Time[1];
  tm_min = v11->tm_min;
  HIDWORD(v24) = HIDWORD(tm_min);
  v25 = Time[1] + v11->tm_min;
  HIDWORD(v24) = (v24 + __PAIR64__(Time[2], v11->tm_min)) >> 32;
  if ( Time[2] < 0 )
  {
    if ( tm_min < 0 && v24 >= 0 )
      goto LABEL_21;
  }
  else if ( tm_min >= 0 && v24 < 0 )
  {
    goto LABEL_21;
  }
  LODWORD(v32) = Time[1] + v11->tm_min;
  HIDWORD(v32) = HIDWORD(v24);
  *(_QWORD *)&Time[1] = 60 * v32;
  if ( (HIDWORD(v24) | v25) != 0 )
  {
    LODWORD(v33) = v25;
    HIDWORD(v33) = HIDWORD(v24);
    LODWORD(v34) = v25;
    HIDWORD(v34) = HIDWORD(v24);
    if ( (__int64)(60 * v33) / v34 != 60 )
    {
LABEL_21:
      *_errno() = 22;
      return -1;
    }
  }
  tm_sec = v11->tm_sec;
  v18 = v11->tm_sec;
  Time[0] = Time[1] + v11->tm_sec;
  v19 = *(_QWORD *)&Time[1] + __PAIR64__(HIDWORD(tm_sec), v18);
  Time[1] = (*(_QWORD *)&Time[1] + __PAIR64__(HIDWORD(tm_sec), v18)) >> 32;
  if ( Time[2] < 0 )
  {
    if ( tm_sec < 0 && v19 >= 0 )
      goto LABEL_21;
  }
  else if ( tm_sec >= 0 && v19 < 0 )
  {
    goto LABEL_21;
  }
  if ( !a2 )
  {
    v21 = _gmtime64_s(&Tm, (const __time64_t *)Time);
LABEL_56:
    if ( v21 == 0 )
      goto LABEL_57;
    goto LABEL_21;
  }
  __tzset();
  DaylightSavingsBias = 0;
  Time[2] = 0;
  if ( _get_dstbias(&DaylightSavingsBias) != 0 || _get_timezone(&Time[2]) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  *(_QWORD *)Time += Time[2];
  if ( _localtime64_s(&Tm, (const __time64_t *)Time) != 0 )
    goto LABEL_21;
  tm_isdst = v11->tm_isdst;
  if ( tm_isdst > 0 || tm_isdst < 0 && Tm.tm_isdst > 0 )
  {
    *(_QWORD *)Time += DaylightSavingsBias;
    v21 = _localtime64_s(&Tm, (const __time64_t *)Time);
    goto LABEL_56;
  }
LABEL_57:
  result = *(_QWORD *)Time;
  *v11 = Tm;
  return result;
}
