_BOOL8 __fastcall _W_expandtime(
        _locale_t Locale,
        unsigned __int16 a2,
        const tm *a3,
        wchar_t **a4,
        unsigned __int64 *a5,
        struct __lc_time_data *a6,
        unsigned int a7)
{
  wchar_t **v7; // rdi
  const tm *v8; // rsi
  __crt_locale_pointers *v9; // rbp
  unsigned int tm_wday; // ecx
  bool v11; // cc
  wchar_t *v12; // rdx
  wchar_t v13; // r8
  bool v14; // zf
  wchar_t *v15; // rdx
  wchar_t v16; // r8
  int tm_hour; // ecx
  int v18; // ecx
  int v19; // ebx
  unsigned int v20; // eax
  int v21; // r8d
  int v22; // r8d
  int v23; // edx
  unsigned int tm_yday; // ecx
  int v25; // edx
  wchar_t *v26; // rdx
  wchar_t v27; // r8
  wchar_t *v29; // rdx
  wchar_t v30; // r8
  unsigned int tm_mon; // ecx
  __int64 v32; // rax
  errno_t v33; // eax
  size_t v34; // rcx
  int tm_year; // ecx
  wchar_t *v36; // rdx
  wchar_t v37; // r8
  wchar_t *v38; // r8
  wchar_t v39; // r9
  unsigned __int64 *Reserved; // [rsp+20h] [rbp-38h]
  struct __lc_time_data *Localea; // [rsp+28h] [rbp-30h]
  size_t PtNumOfCharConverted[5]; // [rsp+30h] [rbp-28h] BYREF

  v7 = a4;
  v8 = a3;
  v9 = Locale;
  if ( a2 > 0x59u )
  {
    if ( a2 > 0x6Du )
    {
      switch ( a2 )
      {
        case 'p':
          if ( a3->tm_hour <= 0x17u )
          {
            if ( a3->tm_hour > 11 )
            {
              v38 = *((wchar_t **)a6 + 83);
              if ( *a5 != 0 )
              {
                do
                {
                  v39 = *v38;
                  if ( *v38 == 0 )
                    break;
                  ++v38;
                  *(*v7)++ = v39;
                  v14 = (*a5)-- == 1;
                }
                while ( !v14 );
              }
            }
            else
            {
              v36 = *((wchar_t **)a6 + 82);
              if ( *a5 != 0 )
              {
                do
                {
                  v37 = *v36;
                  if ( *v36 == 0 )
                    break;
                  ++v36;
                  *(*a4)++ = v37;
                  v14 = (*a5)-- == 1;
                }
                while ( !v14 );
              }
            }
            return true;
          }
          goto LABEL_75;
        case 'w':
          if ( a3->tm_wday <= 6u )
          {
            tm_wday = a3->tm_wday;
            v23 = 1;
            goto LABEL_62;
          }
          goto LABEL_75;
        case 'x':
          Localea = a6;
          Reserved = a5;
          v25 = a7 != 0;
          return (unsigned int)_W_store_winword(Locale, v25, a3, a4, Reserved, Localea) != 0;
        case 'y':
          tm_year = a3->tm_year;
          if ( tm_year < 0 )
            goto LABEL_75;
          tm_wday = tm_year % 100;
          goto LABEL_61;
        default:
          break;
      }
      if ( a2 != 122 )
        return false;
    }
    else
    {
      if ( a2 == 109 )
      {
        tm_mon = a3->tm_mon;
        if ( tm_mon > 0xB )
          goto LABEL_75;
        tm_wday = tm_mon + 1;
        goto LABEL_61;
      }
      if ( a2 != 90 )
      {
        switch ( a2 )
        {
          case 'a':
            if ( a3->tm_wday <= 6u )
            {
              v29 = *((wchar_t **)a6 + a3->tm_wday + 44);
              if ( *a5 != 0 )
              {
                do
                {
                  v30 = *v29;
                  if ( *v29 == 0 )
                    break;
                  ++v29;
                  *(*a4)++ = v30;
                  v14 = (*a5)-- == 1;
                }
                while ( !v14 );
              }
              return true;
            }
            goto LABEL_75;
          case 'b':
            if ( a3->tm_mon <= 0xBu )
            {
              v26 = *((wchar_t **)a6 + a3->tm_mon + 58);
              if ( *a5 != 0 )
              {
                do
                {
                  v27 = *v26;
                  if ( *v26 == 0 )
                    break;
                  ++v26;
                  *(*a4)++ = v27;
                  v14 = (*a5)-- == 1;
                }
                while ( !v14 );
              }
              return true;
            }
            goto LABEL_75;
          case 'c':
            if ( (unsigned int)_W_store_winword(Locale, a7 != 0, a3, a4, a5, a6) == 0 || *a5 == 0 )
              return false;
            Localea = a6;
            *(*v7)++ = 32;
            --*a5;
            Reserved = a5;
            a4 = v7;
            a3 = v8;
LABEL_66:
            v25 = 2;
            Locale = v9;
            return (unsigned int)_W_store_winword(Locale, v25, a3, a4, Reserved, Localea) != 0;
          case 'd':
            tm_wday = a3->tm_mday;
            if ( tm_wday - 1 > 0x1E )
              goto LABEL_75;
            goto LABEL_61;
          case 'j':
            tm_yday = a3->tm_yday;
            if ( tm_yday > 0x16D )
              goto LABEL_75;
            tm_wday = tm_yday + 1;
            v23 = 3;
LABEL_62:
            _W_store_num(tm_wday, v23, a4, a5, a7);
            return true;
          default:
            return false;
        }
      }
    }
    _tzset();
    PtNumOfCharConverted[0] = 0;
    v32 = sub_18038BAE4();
    v33 = mbstowcs_s_l(
            PtNumOfCharConverted,
            *v7,
            *a5,
            *(const char **)(v32 + 8LL * (v8->tm_isdst != 0)),
            0xFFFFFFFFFFFFFFFFuLL,
            v9);
    if ( v33 == 22 || v33 == 34 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v34 = PtNumOfCharConverted[0];
    if ( v33 == 80 )
      *a5 = 0;
    else
      *a5 += 1 - PtNumOfCharConverted[0];
    *v7 += v34 - 1;
    return true;
  }
  if ( a2 == 89 )
  {
    v22 = a3->tm_year;
    if ( (unsigned int)(v22 + 1900) > 0x270F )
      goto LABEL_75;
    v23 = 4;
    tm_wday = v22 % 100 + 100 * (v22 / 100 + 19);
    goto LABEL_62;
  }
  if ( a2 > 0x49u )
  {
    if ( a2 == 77 )
    {
      tm_wday = a3->tm_min;
      v11 = tm_wday <= 0x3B;
LABEL_12:
      if ( !v11 )
        goto LABEL_75;
      goto LABEL_61;
    }
    v18 = 6;
    if ( a2 == 83 )
    {
      if ( a3->tm_sec > 0x3Bu )
        goto LABEL_75;
      tm_wday = a3->tm_sec;
      goto LABEL_61;
    }
    v19 = 0;
    switch ( a2 )
    {
      case 'U':
        if ( a3->tm_wday > 6u )
          goto LABEL_75;
        v18 = a3->tm_wday;
        break;
      case 'W':
        v20 = a3->tm_wday;
        if ( v20 > 6 )
          goto LABEL_75;
        if ( v20 != 0 )
          v18 = v20 - 1;
        break;
      case 'X':
        Localea = a6;
        Reserved = a5;
        goto LABEL_66;
      default:
        return false;
    }
    v21 = a3->tm_yday;
    if ( (unsigned int)v21 > 0x16D )
      goto LABEL_75;
    if ( v21 >= v18 )
    {
      v19 = v21 / 7;
      if ( v21 % 7 >= v18 )
        ++v19;
    }
    tm_wday = v19;
    goto LABEL_61;
  }
  if ( a2 == 73 )
  {
    tm_hour = a3->tm_hour;
    if ( (unsigned int)tm_hour > 0x17 )
      goto LABEL_75;
    tm_wday = tm_hour % 12;
    if ( tm_wday == 0 )
      tm_wday = 12;
LABEL_61:
    v23 = 2;
    goto LABEL_62;
  }
  if ( a2 == 4 || a2 == 13 )
    return true;
  if ( a2 != 37 )
  {
    switch ( a2 )
    {
      case 'A':
        if ( a3->tm_wday <= 6u )
        {
          v15 = *((wchar_t **)a6 + a3->tm_wday + 51);
          if ( *a5 != 0 )
          {
            do
            {
              v16 = *v15;
              if ( *v15 == 0 )
                break;
              ++v15;
              *(*a4)++ = v16;
              v14 = (*a5)-- == 1;
            }
            while ( !v14 );
          }
          return true;
        }
        break;
      case 'B':
        if ( a3->tm_mon <= 0xBu )
        {
          v12 = *((wchar_t **)a6 + a3->tm_mon + 70);
          if ( *a5 != 0 )
          {
            do
            {
              v13 = *v12;
              if ( *v12 == 0 )
                break;
              ++v12;
              *(*a4)++ = v13;
              v14 = (*a5)-- == 1;
            }
            while ( !v14 );
          }
          return true;
        }
        break;
      case 'H':
        tm_wday = a3->tm_hour;
        v11 = tm_wday <= 0x17;
        goto LABEL_12;
      default:
        return false;
    }
LABEL_75:
    *errno() = 22;
    invalid_parameter_noinfo();
    return false;
  }
  *(*a4)++ = 37;
  --*a5;
  return true;
}
