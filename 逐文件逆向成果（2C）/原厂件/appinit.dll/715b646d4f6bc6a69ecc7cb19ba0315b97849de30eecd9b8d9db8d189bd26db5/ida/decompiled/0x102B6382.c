char __cdecl expand_time(
        __crt_locale_pointers *a1,
        wchar_t a2,
        const tm *a3,
        wchar_t **a4,
        unsigned int *a5,
        const struct __crt_lc_time_data *a6,
        bool a7)
{
  wchar_t v7; // dx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  int v14; // edx
  int v15; // eax
  int tm_mday; // edx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int tm_sec; // ecx
  bool v21; // al
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  const wchar_t *v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // ecx
  signed int v33; // eax
  const wchar_t *v34; // ecx
  int v35; // edi
  int v36; // esi
  int v37; // eax
  unsigned int tm_mon; // ecx
  unsigned int v39; // ecx
  int tm_hour; // eax
  bool v41; // cc
  int tm_year; // edx
  int tm_wday; // ecx
  int tm_yday; // eax
  int v45; // esi
  int v46; // eax
  int v47; // et2
  int v48; // [esp-10h] [ebp-24h]
  int v49; // [esp-10h] [ebp-24h]
  wchar_t **v50; // [esp-Ch] [ebp-20h]
  wchar_t **v51; // [esp-Ch] [ebp-20h]
  wchar_t **v52; // [esp-Ch] [ebp-20h]
  const wchar_t *v53; // [esp-Ch] [ebp-20h]
  unsigned int *v54; // [esp-8h] [ebp-1Ch]
  unsigned int *v55; // [esp-8h] [ebp-1Ch]
  unsigned int *v56; // [esp-8h] [ebp-1Ch]
  wchar_t v57; // [esp-4h] [ebp-18h]
  wchar_t v58; // [esp-4h] [ebp-18h]
  wchar_t v59; // [esp-4h] [ebp-18h]
  int DaylightSavingsBias; // [esp+Ch] [ebp-8h] BYREF
  int TimeZone; // [esp+10h] [ebp-4h] BYREF

  v7 = a2;
  v8 = a2;
  if ( a2 <= 0x5Au )
  {
    if ( a2 == 90 )
    {
      __tzset();
      v53 = *(const wchar_t **)(__wide_tzname() + (a3->tm_isdst != 0 ? 4 : 0));
      store_string(v53, a4, a5);
      return 1;
    }
    if ( a2 > 0x4Du )
    {
      switch ( a2 )
      {
        case 'R':
          if ( !expand_time(a1, 0x48u, a3, a4, a5, a6, a7) )
            goto LABEL_31;
          store_string(asc_102DD404, a4, a5);
          v21 = expand_time(a1, 0x4Du, a3, a4, a5, a6, a7);
          goto LABEL_36;
        case 'S':
          tm_sec = a3->tm_sec;
          v41 = a3->tm_sec <= 0x3Cu;
          goto LABEL_116;
        case 'T':
          if ( !expand_time(a1, 0x48u, a3, a4, a5, a6, a7) )
            goto LABEL_31;
          store_string(asc_102DD404, a4, a5);
          if ( !expand_time(a1, 0x4Du, a3, a4, a5, a6, a7) )
            goto LABEL_31;
          store_string(asc_102DD404, a4, a5);
          v21 = expand_time(a1, 0x53u, a3, a4, a5, a6, a7);
          goto LABEL_36;
        case 'U':
        case 'W':
          tm_wday = a3->tm_wday;
          if ( (unsigned int)tm_wday > 6 )
            goto LABEL_43;
          if ( a2 == 87 )
          {
            if ( tm_wday != 0 )
              --tm_wday;
            else
              tm_wday = 6;
          }
          tm_yday = a3->tm_yday;
          if ( (unsigned int)tm_yday > 0x16D )
            goto LABEL_43;
          v45 = 0;
          if ( tm_yday >= tm_wday )
          {
            v47 = tm_yday % 7;
            v46 = tm_yday / 7;
            v45 = v46;
            if ( v47 >= tm_wday )
              v45 = v46 + 1;
          }
          store_number(v45, 2, a4, a5, a7 ? 0 : 0x30);
          return 1;
        case 'V':
          v57 = a7 ? 0 : 0x30;
          v54 = a5;
          v50 = a4;
          v48 = 2;
          v13 = compute_iso_week(a3->tm_year, a3->tm_wday, a3->tm_yday);
          goto LABEL_13;
        case 'X':
          v21 = store_winword(a1, 2, a3, a4, a5, a6);
          goto LABEL_36;
        case 'Y':
          tm_sec = a3->tm_year + 1900;
          if ( tm_sec > 0x270F )
            goto LABEL_43;
          v59 = a7 ? 0 : 0x30;
          v56 = a5;
          v52 = a4;
          v49 = 4;
          goto LABEL_27;
        default:
          return 0;
      }
    }
    switch ( a2 )
    {
      case '%':
        store_string(L"%", a4, a5);
        return 1;
      case 'A':
        v39 = a3->tm_wday;
        if ( v39 > 6 )
          goto LABEL_43;
        store_string(*((const wchar_t **)a6 + v39 + 52), a4, a5);
        return 1;
      case 'B':
        tm_mon = a3->tm_mon;
        if ( tm_mon > 0xB )
          goto LABEL_43;
        store_string(*((const wchar_t **)a6 + tm_mon + 71), a4, a5);
        return 1;
      case 'C':
        v37 = a3->tm_year + 1900;
        if ( (unsigned int)v37 > 0x270F )
          goto LABEL_43;
        v57 = a7 ? 0 : 0x30;
        v54 = a5;
        v50 = a4;
        v48 = 2;
        v13 = v37 / 100;
LABEL_13:
        store_number(v13, v48, v50, v54, v57);
        return 1;
      case 'D':
        if ( expand_time(a1, 0x6Du, a3, a4, a5, a6, a7) )
        {
          store_string(L"/", a4, a5);
          if ( expand_time(a1, 0x64u, a3, a4, a5, a6, a7) )
          {
            store_string(L"/", a4, a5);
            v21 = expand_time(a1, 0x79u, a3, a4, a5, a6, a7);
            goto LABEL_36;
          }
        }
        goto LABEL_31;
      case 'F':
        if ( expand_time(a1, 0x59u, a3, a4, a5, a6, a7) )
        {
          store_string(asc_103BF390, a4, a5);
          if ( expand_time(a1, 0x6Du, a3, a4, a5, a6, a7) )
          {
            store_string(asc_103BF390, a4, a5);
            v21 = expand_time(a1, 0x64u, a3, a4, a5, a6, a7);
            goto LABEL_36;
          }
        }
        goto LABEL_31;
      case 'G':
        tm_year = a3->tm_year;
        if ( (unsigned int)(tm_year + 1900) > 0x270F )
          goto LABEL_43;
        v57 = 48;
        v54 = a5;
        v50 = a4;
        v48 = 4;
        v13 = compute_iso_year(tm_year, a3->tm_wday, a3->tm_yday) + 1900;
        goto LABEL_13;
      case 'H':
        tm_sec = a3->tm_hour;
        v41 = tm_sec <= 0x17;
        break;
      case 'I':
        tm_hour = a3->tm_hour;
        if ( (unsigned int)tm_hour > 0x17 )
          goto LABEL_43;
        tm_mday = tm_hour % 12;
        if ( tm_hour % 12 == 0 )
          tm_mday = 12;
        v58 = a7 ? 0 : 0x30;
        goto LABEL_48;
      case 'M':
        tm_sec = a3->tm_min;
        v41 = tm_sec <= 0x3B;
        break;
      default:
        return 0;
    }
LABEL_116:
    if ( !v41 )
      goto LABEL_43;
    goto LABEL_26;
  }
  while ( 1 )
  {
    if ( v8 > 0x6E )
    {
      if ( v8 <= 0x77 )
      {
        if ( v8 != 119 )
        {
          v25 = v8 - 112;
          if ( v25 == 0 )
          {
            v28 = a3->tm_hour;
            if ( (unsigned int)v28 > 0x17 )
              goto LABEL_43;
            if ( v28 > 11 )
              v29 = *((const wchar_t **)a6 + 84);
            else
              v29 = *((const wchar_t **)a6 + 83);
            store_string(v29, a4, a5);
            return 1;
          }
          v26 = v25 - 2;
          if ( v26 == 0 )
          {
            if ( a6 != (const struct __crt_lc_time_data *)&__lc_time_c )
            {
              v21 = expand_time(a1, 0x58u, a3, a4, a5, a6, a7);
              goto LABEL_36;
            }
            if ( expand_time(a1, 0x49u, a3, a4, a5, a6, a7) )
            {
              store_string(asc_102DD404, a4, a5);
              if ( expand_time(a1, 0x4Du, a3, a4, a5, a6, a7) )
              {
                store_string(asc_102DD404, a4, a5);
                if ( expand_time(a1, 0x53u, a3, a4, a5, a6, a7) )
                {
                  store_string(L" ", a4, a5);
                  v21 = expand_time(a1, 0x70u, a3, a4, a5, a6, a7);
                  goto LABEL_36;
                }
              }
            }
            goto LABEL_31;
          }
          v27 = v26 - 2;
          if ( v27 == 0 )
          {
            store_string(L"\t", a4, a5);
            return 1;
          }
          if ( v27 != 1 )
            return 0;
        }
        tm_sec = a3->tm_wday;
        if ( tm_sec > 6 )
          goto LABEL_43;
        if ( tm_sec == 0 && v7 == 117 )
          tm_sec = 7;
        v59 = a7 ? 0 : 0x30;
        v56 = a5;
        v52 = a4;
        v49 = 1;
        goto LABEL_27;
      }
      v30 = v8 - 120;
      if ( v30 != 0 )
      {
        v31 = v30 - 1;
        if ( v31 == 0 )
        {
          v15 = a3->tm_year + 1900;
          if ( (unsigned int)v15 > 0x270F )
            goto LABEL_43;
          v58 = a7 ? 0 : 0x30;
          v55 = a5;
          v51 = a4;
LABEL_18:
          tm_mday = v15 % 100;
          goto LABEL_19;
        }
        if ( v31 != 1 )
          return 0;
        __tzset();
        TimeZone = 0;
        if ( _get_timezone(&TimeZone) != 0 )
          goto LABEL_43;
        if ( a3->tm_isdst != 0 )
        {
          DaylightSavingsBias = 0;
          if ( _get_dstbias(&DaylightSavingsBias) != 0 )
            goto LABEL_43;
          v32 = DaylightSavingsBias + TimeZone;
          TimeZone += DaylightSavingsBias;
        }
        else
        {
          v32 = TimeZone;
        }
        v33 = abs32(v32);
        v41 = v32 <= 0;
        v34 = L"+";
        v35 = v33 / 60 % 60;
        v36 = v33 / 60 / 60;
        if ( !v41 )
          v34 = asc_103BF390;
        store_string(v34, a4, a5);
        store_number(v36, 2, a4, a5, 0x30u);
        store_number(v35, 2, a4, a5, 0x30u);
        return 1;
      }
      v21 = store_winword(a1, a7, a3, a4, a5, a6);
LABEL_36:
      if ( v21 )
        return 1;
LABEL_31:
      *_errno() = 22;
      return 0;
    }
    if ( v8 == 110 )
    {
      store_string(L"\n", a4, a5);
      return 1;
    }
    if ( v8 <= 0x65 )
    {
      if ( v8 != 101 )
      {
        v17 = v8 - 97;
        if ( v17 == 0 )
        {
          v23 = a3->tm_wday;
          if ( v23 > 6 )
            goto LABEL_43;
          store_string(*((const wchar_t **)a6 + v23 + 45), a4, a5);
          return 1;
        }
        v18 = v17 - 1;
        if ( v18 == 0 )
        {
          v22 = a3->tm_mon;
          if ( v22 > 0xB )
            goto LABEL_43;
          store_string(*((const wchar_t **)a6 + v22 + 59), a4, a5);
          return 1;
        }
        v19 = v18 - 1;
        if ( v19 != 0 )
        {
          if ( v19 != 1 )
            return 0;
          tm_sec = a3->tm_mday;
          if ( tm_sec - 1 > 0x1E )
            goto LABEL_43;
LABEL_26:
          v59 = a7 ? 0 : 0x30;
          v56 = a5;
          v52 = a4;
          v49 = 2;
LABEL_27:
          store_number(tm_sec, v49, v52, v56, v59);
          return 1;
        }
        if ( a6 != (const struct __crt_lc_time_data *)&__lc_time_c || a7 )
        {
          if ( store_winword(a1, a7, a3, a4, a5, a6) )
          {
            store_string(L" ", a4, a5);
            v21 = store_winword(a1, 2, a3, a4, a5, a6);
            goto LABEL_36;
          }
        }
        else if ( expand_time(a1, 0x61u, a3, a4, a5, a6, false) )
        {
          store_string(L" ", a4, a5);
          if ( expand_time(a1, 0x62u, a3, a4, a5, a6, false) )
          {
            store_string(L" ", a4, a5);
            if ( expand_time(a1, 0x65u, a3, a4, a5, a6, false) )
            {
              store_string(L" ", a4, a5);
              if ( expand_time(a1, 0x54u, a3, a4, a5, a6, false) )
              {
                store_string(L" ", a4, a5);
                v21 = expand_time(a1, 0x59u, a3, a4, a5, a6, false);
                goto LABEL_36;
              }
            }
          }
        }
        goto LABEL_31;
      }
      tm_mday = a3->tm_mday;
      if ( (unsigned int)(tm_mday - 1) > 0x1E )
        goto LABEL_43;
      v58 = (unsigned __int8)(32 * !a7);
LABEL_48:
      v55 = a5;
      v51 = a4;
LABEL_19:
      store_number(tm_mday, 2, v51, v55, v58);
      return 1;
    }
    v9 = v8 - 103;
    if ( v9 == 0 )
    {
      v14 = a3->tm_year;
      if ( (unsigned int)(v14 + 1900) > 0x270F )
        goto LABEL_43;
      v58 = 48;
      v55 = a5;
      v51 = a4;
      v15 = compute_iso_year(v14, a3->tm_wday, a3->tm_yday) + 1900;
      goto LABEL_18;
    }
    v10 = v9 - 1;
    if ( v10 != 0 )
      break;
    v7 = 98;
    v8 = 98;
  }
  v11 = v10 - 2;
  if ( v11 != 0 )
  {
    if ( v11 != 3 )
      return 0;
    v12 = a3->tm_mon;
    if ( v12 <= 0xB )
    {
      v57 = a7 ? 0 : 0x30;
      v54 = a5;
      v50 = a4;
      v48 = 2;
LABEL_12:
      v13 = v12 + 1;
      goto LABEL_13;
    }
  }
  else
  {
    v12 = a3->tm_yday;
    if ( v12 <= 0x16D )
    {
      v57 = a7 ? 0 : 0x30;
      v54 = a5;
      v50 = a4;
      v48 = 3;
      goto LABEL_12;
    }
  }
LABEL_43:
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
