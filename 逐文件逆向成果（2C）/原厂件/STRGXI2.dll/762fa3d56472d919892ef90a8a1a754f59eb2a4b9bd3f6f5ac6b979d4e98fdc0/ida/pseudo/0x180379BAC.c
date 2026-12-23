__int64 __fastcall _W_store_winword(
        _locale_t Locale,
        int a2,
        tm *a3,
        wchar_t **a4,
        unsigned __int64 *a5,
        struct __lc_time_data *a6)
{
  __crt_locale_pointers *v7; // r14
  tm *v8; // r9
  const wchar_t *v9; // rdi
  __int16 tm_year; // ax
  BOOL v11; // r14d
  __int64 v12; // rcx
  __int16 v13; // ax
  int TimeFormat; // eax
  int v15; // esi
  __int64 v16; // rdx
  size_t v17; // rcx
  __int64 v18; // rax
  void *v19; // rsp
  unsigned __int64 *v20; // rbx
  unsigned __int64 *v21; // rax
  __int64 v22; // rcx
  int DateFormat; // eax
  wchar_t *v24; // r8
  int i; // edx
  wchar_t v26; // ax
  unsigned int v28; // ebx
  int v29; // ecx
  __int64 v30; // rax
  const wchar_t *v31; // rsi
  __int16 v32; // r9
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned __int16 v36; // ax
  int v37; // ecx
  wchar_t v38; // cx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  wchar_t *v42; // rdx
  wchar_t v43; // cx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  wchar_t v47; // r8
  __int64 v48; // [rsp+0h] [rbp-40h] BYREF
  unsigned __int64 *v49; // [rsp+20h] [rbp-20h]
  struct __lc_time_data *v50; // [rsp+28h] [rbp-18h]
  tm *v51; // [rsp+40h] [rbp+0h] BYREF
  _locale_t v52; // [rsp+48h] [rbp+8h]
  _WORD v53[8]; // [rsp+50h] [rbp+10h] BYREF

  v51 = a3;
  v7 = Locale;
  v52 = Locale;
  v8 = a3;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
      v9 = *((const wchar_t **)a6 + 85);
    else
      v9 = *((const wchar_t **)a6 + 86);
  }
  else
  {
    v9 = *((const wchar_t **)a6 + 84);
  }
  if ( *((_DWORD *)a6 + 86) == 1 )
    goto LABEL_111;
  tm_year = a3->tm_year;
  LODWORD(v50) = 0;
  v53[7] = 0;
  v11 = a2 == 2;
  v12 = *((_QWORD *)a6 + 87);
  v53[0] = tm_year + 1900;
  v13 = LOWORD(a3->tm_mon) + 1;
  v49 = nullptr;
  v53[1] = v13;
  v53[3] = a3->tm_mday;
  v53[4] = a3->tm_hour;
  v53[5] = a3->tm_min;
  v53[6] = a3->tm_sec;
  if ( a2 == 2 )
    TimeFormat = _crtGetTimeFormatEx(v12, 0, v53, v9, v49, (_DWORD)v50);
  else
    TimeFormat = _crtGetDateFormatEx(v12, 0, v53, v9, v49, (_DWORD)v50);
  v15 = TimeFormat;
  if ( TimeFormat == 0 )
    goto LABEL_32;
  v16 = TimeFormat;
  if ( 2LL * TimeFormat + 16 < (unsigned __int64)(2LL * TimeFormat) )
  {
    v20 = nullptr;
  }
  else
  {
    v17 = 2LL * TimeFormat + 16;
    if ( v17 > 0x400 )
    {
      v21 = (unsigned __int64 *)malloc(v17);
      v20 = v21;
      if ( v21 == nullptr )
        goto LABEL_21;
      *(_DWORD *)v21 = 56797;
    }
    else
    {
      v18 = 2LL * TimeFormat + 31;
      if ( 2 * v16 + 31 < (unsigned __int64)(2 * v16 + 16) )
        v18 = 0xFFFFFFFFFFFFFF0LL;
      v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
      v20 = (unsigned __int64 *)&v51;
      if ( &v48 == (__int64 *)-64LL )
        goto LABEL_32;
      LODWORD(v51) = 52428;
    }
    v20 += 2;
  }
LABEL_21:
  if ( v20 == nullptr )
  {
LABEL_32:
    v7 = v52;
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = v51;
LABEL_111:
        v47 = *v9;
        if ( *v9 == 0 || *a5 == 0 )
          return 1;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        v31 = v9;
        do
        {
          ++v31;
          ++v29;
          ++v30;
        }
        while ( *v31 == v47 );
        if ( v47 > 0x64u )
          break;
        v32 = 100;
        switch ( v47 )
        {
          case 'd':
            v39 = v29 - 1;
            if ( v39 == 0 )
            {
LABEL_56:
              v28 = 1;
LABEL_57:
              v36 = v32;
              goto LABEL_108;
            }
            v40 = v39 - 1;
            if ( v40 == 0 )
              goto LABEL_57;
            v41 = v40 - 1;
            if ( v41 == 0 )
            {
              v36 = 97;
              goto LABEL_108;
            }
            if ( v41 == 1 )
            {
              v36 = 65;
              goto LABEL_108;
            }
            goto LABEL_105;
          case '\'':
            if ( (v29 & 1) != 0 )
            {
              v9 += v30;
              v38 = *v9;
              if ( *v9 == 0 )
                return 1;
              do
              {
                if ( *a5 == 0 )
                  break;
                ++v9;
                if ( v38 == 39 )
                  break;
                *(*a4)++ = v38;
                --*a5;
                v38 = *v9;
              }
              while ( *v9 != 0 );
            }
            else
            {
              v9 += v29;
            }
            break;
          case 'A':
LABEL_43:
            if ( wcsicmp(v9, L"am/pm") != 0 )
            {
              if ( wcsicmp(v9, L"a/p") == 0 )
                v31 = v9 + 3;
            }
            else
            {
              v31 = v9 + 5;
            }
            v36 = 112;
LABEL_108:
            if ( !_W_expandtime(v7, v36, v51, a4, a5, a6, v28) )
              return 0;
            v9 = v31;
            break;
          default:
            v32 = 72;
            switch ( v47 )
            {
              case 'H':
                v37 = v29 - 1;
                if ( v37 == 0 )
                  goto LABEL_56;
                if ( v37 == 1 )
                  goto LABEL_57;
                break;
              case 'M':
                v33 = v29 - 1;
                if ( v33 == 0 )
                {
                  v28 = 1;
LABEL_52:
                  v36 = 109;
                  goto LABEL_108;
                }
                v34 = v33 - 1;
                if ( v34 == 0 )
                  goto LABEL_52;
                v35 = v34 - 1;
                if ( v35 == 0 )
                {
                  v36 = 98;
                  goto LABEL_108;
                }
                if ( v35 == 1 )
                {
                  v36 = 66;
                  goto LABEL_108;
                }
                break;
              case 'a':
                goto LABEL_43;
              default:
                break;
            }
LABEL_105:
            ++v9;
            *(*a4)++ = v47;
            --*a5;
            break;
        }
      }
      switch ( v47 )
      {
        case 'h':
          v46 = v29 - 1;
          if ( v46 == 0 )
          {
            v28 = 1;
LABEL_107:
            v36 = 73;
            goto LABEL_108;
          }
          if ( v46 == 1 )
            goto LABEL_107;
          goto LABEL_105;
        case 'm':
          v45 = v29 - 1;
          if ( v45 == 0 )
          {
            v28 = 1;
LABEL_102:
            v36 = 77;
            goto LABEL_108;
          }
          if ( v45 == 1 )
            goto LABEL_102;
          goto LABEL_105;
        case 's':
          v44 = v29 - 1;
          if ( v44 == 0 )
          {
            v28 = 1;
LABEL_97:
            v36 = 83;
            goto LABEL_108;
          }
          if ( v44 == 1 )
            goto LABEL_97;
          goto LABEL_105;
        case 't':
          if ( v8->tm_hour > 11 )
            v42 = *((wchar_t **)a6 + 83);
          else
            v42 = *((wchar_t **)a6 + 82);
          if ( v29 == 1 && *a5 != 0 )
          {
            *(*a4)++ = *v42;
            --*a5;
          }
          else
          {
            while ( 1 )
            {
              v43 = *v42;
              if ( *v42 == 0 || *a5 == 0 )
                break;
              ++v42;
              *(*a4)++ = v43;
              --*a5;
            }
          }
          v9 = v31;
          break;
        case 'y':
          if ( v29 == 2 )
          {
            v36 = 121;
            goto LABEL_108;
          }
          if ( v29 == 4 )
          {
            v36 = 89;
            goto LABEL_108;
          }
          goto LABEL_105;
        default:
          goto LABEL_105;
      }
    }
  }
  v22 = *((_QWORD *)a6 + 87);
  LODWORD(v50) = v15;
  v49 = v20;
  if ( v11 )
    DateFormat = _crtGetTimeFormatEx(v22, 0, v53, v9, v49, (_DWORD)v50);
  else
    DateFormat = _crtGetDateFormatEx(v22, 0, v53, v9, v49, (_DWORD)v50);
  v24 = (wchar_t *)v20;
  for ( i = DateFormat - 1; i > 0 && *a5 != 0; --i )
  {
    v26 = *v24++;
    *(*a4)++ = v26;
    --*a5;
  }
  if ( *((_DWORD *)v20 - 4) == 56797 )
    free(v20 - 2);
  return 1;
}
