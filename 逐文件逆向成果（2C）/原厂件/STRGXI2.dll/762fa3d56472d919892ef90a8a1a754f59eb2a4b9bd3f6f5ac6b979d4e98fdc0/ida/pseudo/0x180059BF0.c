int *__fastcall sub_180059BF0(__time64_t *a1, int *a2)
{
  struct tm *v3; // rax
  struct tm *v4; // rcx
  int tm_min; // edx
  int tm_hour; // r8d
  int tm_mday; // r9d
  int tm_mon; // r10d
  int tm_year; // r11d
  int tm_wday; // ebx
  int tm_yday; // edi
  int tm_isdst; // ecx
  int *result; // rax
  int v14; // ebp
  struct tm *v15; // rax
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  int v20; // r11d
  int v21; // ebx
  int v22; // edi
  int v23; // eax
  int v24; // r8d
  int v25[4]; // [rsp+20h] [rbp-38h] BYREF
  int v26; // [rsp+30h] [rbp-28h]
  int v27; // [rsp+34h] [rbp-24h]
  __time64_t Time; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned __int64)(*a1 + 0x80000000LL) <= 0xFFFFFFFF )
  {
    Time = *a1;
    v3 = localtime64(&Time);
    v4 = v3;
    if ( v3 != nullptr )
    {
      tm_min = v3->tm_min;
      tm_hour = v3->tm_hour;
      tm_mday = v3->tm_mday;
      tm_mon = v3->tm_mon;
      tm_year = v3->tm_year;
      tm_wday = v3->tm_wday;
      tm_yday = v3->tm_yday;
      LODWORD(v3) = v3->tm_sec;
      tm_isdst = v4->tm_isdst;
    }
    else
    {
      tm_min = 0;
      tm_hour = 0;
      tm_mday = 0;
      tm_mon = 0;
      tm_year = 0;
      tm_wday = 0;
      tm_yday = 0;
      tm_isdst = 0;
    }
    *a2 = (int)v3;
    a2[1] = tm_min;
    a2[2] = tm_hour;
    a2[3] = tm_mday;
    a2[4] = tm_mon;
    a2[5] = tm_year;
    a2[6] = tm_wday;
    a2[7] = tm_yday;
    a2[8] = tm_isdst;
    return a2;
  }
  result = sub_180059700(a1, v25);
  if ( result == nullptr )
    return result;
  v14 = v27;
  if ( (unsigned int)(v27 - 70) > 0x43 )
    v27 = sub_18005A6E0(v27 + 1900) - 1900;
  Time = sub_18005A060(v25);
  v15 = localtime64(&Time);
  if ( v15 == nullptr )
    return nullptr;
  v16 = v15->tm_min;
  v17 = v15->tm_hour;
  v18 = v15->tm_mday;
  v19 = v15->tm_mon;
  v20 = v15->tm_wday;
  v21 = v15->tm_yday;
  v22 = v15->tm_isdst;
  *a2 = v15->tm_sec;
  a2[1] = v16;
  a2[2] = v17;
  a2[3] = v18;
  a2[4] = v19;
  a2[6] = v20;
  a2[7] = v21;
  a2[8] = v22;
  a2[5] = v14;
  if ( v19 - v26 == 11 )
  {
    v23 = v14 - 1;
LABEL_16:
    a2[5] = v23;
    goto LABEL_17;
  }
  if ( v19 - v26 == -11 )
  {
    v23 = v14 + 1;
    goto LABEL_16;
  }
LABEL_17:
  v24 = a2[5] + 1900;
  if ( v24 != 400 * (v24 / 400) && (v24 % 4 != 0 || v24 == 100 * (v24 / 100)) && v21 == 365 )
    a2[7] = 364;
  return a2;
}
