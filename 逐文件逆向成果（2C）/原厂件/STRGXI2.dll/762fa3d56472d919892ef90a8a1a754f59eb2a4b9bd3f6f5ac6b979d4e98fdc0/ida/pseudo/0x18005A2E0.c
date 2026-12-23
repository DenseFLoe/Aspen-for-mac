__time64_t __fastcall sub_18005A2E0(int *a1)
{
  int v2; // ecx
  __int64 v3; // rsi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __time64_t v13; // rax
  __time64_t v14; // rdx
  __time64_t v16; // rax
  int tm_mon; // edx
  __time64_t v18; // rbx
  int tm_year; // edx
  __int64 v20; // [rsp+20h] [rbp-60h]
  __int64 v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-48h]
  struct tm Tm; // [rsp+48h] [rbp-38h] BYREF

  v2 = a1[5];
  v3 = v2 + 1900;
  if ( v2 <= 1 )
  {
    if ( v2 < 1 )
      goto LABEL_24;
    v4 = a1[4];
    if ( v4 <= 11 )
    {
      if ( v4 < 11 )
        goto LABEL_24;
      v5 = a1[3];
      if ( v5 <= 13 )
      {
        if ( v5 < 13 )
          goto LABEL_24;
        v6 = a1[2];
        if ( v6 <= 12 )
        {
          if ( v6 < 12 )
            goto LABEL_24;
          v7 = a1[1];
          if ( v7 <= 45 && (v7 < 45 || *a1 <= 51) )
            goto LABEL_24;
        }
      }
    }
  }
  if ( v2 > 138
    || v2 >= 138
    && ((v8 = a1[4]) > 0
     || v8 >= 0
     && ((v9 = a1[3]) > 18
      || v9 >= 18 && ((v10 = a1[2]) > 19 || v10 >= 19 && ((v11 = a1[1]) > 14 || v11 >= 14 && *a1 >= 8)))) )
  {
LABEL_24:
    v20 = *(_QWORD *)a1;
    v21 = *((_QWORD *)a1 + 1);
    LODWORD(v22) = a1[4];
    v23 = *((_QWORD *)a1 + 3);
    Tm.tm_isdst = a1[8];
    HIDWORD(v22) = sub_18005A6E0(v2 + 1900) - 1900;
    *(_QWORD *)&Tm.tm_sec = v20;
    *(_QWORD *)&Tm.tm_hour = v21;
    *(_QWORD *)&Tm.tm_mon = v22;
    *(_QWORD *)&Tm.tm_wday = v23;
    v16 = mktime64(&Tm);
    tm_mon = Tm.tm_mon;
    *(_QWORD *)a1 = *(_QWORD *)&Tm.tm_sec;
    v18 = v16;
    LODWORD(v16) = Tm.tm_wday;
    *((_QWORD *)a1 + 1) = *(_QWORD *)&Tm.tm_hour;
    a1[4] = tm_mon;
    tm_year = Tm.tm_year;
    *((_QWORD *)a1 + 3) = __PAIR64__(Tm.tm_yday, v16);
    a1[8] = Tm.tm_isdst;
    a1[5] = v3 - 1900;
    return v18 + sub_18005AA10(v3, tm_year + 1900);
  }
  else
  {
    v12 = *a1;
    Tm.tm_year = v2;
    Tm.tm_sec = v12;
    Tm.tm_min = a1[1];
    Tm.tm_hour = a1[2];
    Tm.tm_mday = a1[3];
    Tm.tm_mon = a1[4];
    Tm.tm_wday = a1[6];
    Tm.tm_yday = a1[7];
    Tm.tm_isdst = a1[8];
    v13 = mktime64(&Tm);
    *a1 = Tm.tm_sec;
    v14 = v13;
    LODWORD(v13) = Tm.tm_wday;
    a1[1] = Tm.tm_min;
    a1[2] = Tm.tm_hour;
    a1[3] = Tm.tm_mday;
    a1[4] = Tm.tm_mon;
    a1[5] = Tm.tm_year;
    a1[6] = v13;
    a1[7] = Tm.tm_yday;
    a1[8] = Tm.tm_isdst;
    return v14;
  }
}
