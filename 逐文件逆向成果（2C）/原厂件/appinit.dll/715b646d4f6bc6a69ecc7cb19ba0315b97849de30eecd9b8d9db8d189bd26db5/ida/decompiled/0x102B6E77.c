char __cdecl store_winword(
        __crt_locale_pointers *const a1,
        int a2,
        tm *a3,
        wchar_t **const a4,
        unsigned int *const a5,
        struct __crt_lc_time_data *a6)
{
  unsigned int *v6; // ebx
  const wchar_t *v7; // edi
  wchar_t *v8; // eax
  int TimeFormat; // eax
  int v10; // ebx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  void *v13; // esp
  wchar_t *v14; // esi
  WCHAR *v15; // esi
  wchar_t *v16; // eax
  wchar_t *v17; // eax
  int DateFormat; // eax
  WCHAR *v19; // edi
  int v20; // edx
  unsigned int *v21; // ebx
  wchar_t **v22; // esi
  unsigned int v23; // eax
  wchar_t v24; // ax
  unsigned int v26; // esi
  int v27; // eax
  const wchar_t *v28; // ebx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  char v32; // al
  int v33; // eax
  wchar_t v34; // cx
  wchar_t **v35; // edx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  wchar_t *v40; // edx
  wchar_t v41; // cx
  wchar_t **v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  wchar_t **v46; // ecx
  wchar_t v47; // dx
  _DWORD v48[3]; // [esp+0h] [ebp-3Ch] BYREF
  __crt_locale_pointers *v49; // [esp+Ch] [ebp-30h]
  tm *v50; // [esp+10h] [ebp-2Ch]
  struct __crt_lc_time_data *v51; // [esp+14h] [ebp-28h]
  unsigned int *v52; // [esp+18h] [ebp-24h]
  bool v53[4]; // [esp+1Ch] [ebp-20h]
  wchar_t **v54; // [esp+20h] [ebp-1Ch]
  wchar_t *v55; // [esp+24h] [ebp-18h]
  SYSTEMTIME Date; // [esp+28h] [ebp-14h] BYREF

  v49 = a1;
  v6 = a5;
  v54 = a4;
  v50 = a3;
  v52 = a5;
  v51 = a6;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
      v7 = *((const wchar_t **)a6 + 86);
    else
      v7 = *((const wchar_t **)a6 + 87);
  }
  else
  {
    v7 = *((const wchar_t **)a6 + 85);
  }
  if ( *((_DWORD *)a6 + 43) == 1 )
  {
    while ( 1 )
    {
LABEL_112:
      v47 = *v7;
      if ( *v7 == 0 )
        return 1;
      v26 = *v6;
      if ( *v6 == 0 )
        return 1;
      v53[0] = false;
      v27 = 0;
      v55 = (wchar_t *)v7;
      v28 = v7;
      do
      {
        ++v28;
        ++v27;
      }
      while ( *v28 == v47 );
      v55 = (wchar_t *)v28;
      v6 = v52;
      if ( v47 > 0x64u )
        break;
      switch ( v47 )
      {
        case '\'':
          v7 += v27;
          if ( (v27 & 1) != 0 )
          {
            v34 = *v7;
            if ( *v7 == 0 )
              return 1;
            v35 = v54;
            do
            {
              if ( v26 == 0 )
                break;
              ++v7;
              if ( v34 == 39 )
                break;
              *(*v35)++ = v34;
              --*v6;
              v34 = *v7;
              v26 = *v6;
            }
            while ( *v7 != 0 );
          }
          break;
        case 'A':
        case 'a':
          if ( _wcsicmp(v7, L"am/pm") != 0 )
          {
            if ( _wcsicmp(v7, L"a/p") == 0 )
              v55 = (wchar_t *)(v7 + 3);
          }
          else
          {
            v55 = (wchar_t *)(v7 + 5);
          }
          v32 = expand_time(v49, 0x70u, v50, v54, v6, v51, v53[0]);
LABEL_110:
          if ( v32 == 0 )
          {
            *_errno() = 22;
            return 0;
          }
LABEL_111:
          v7 = v55;
          break;
        case 'H':
          v33 = v27 - 1;
          if ( v33 == 0 )
          {
            v53[0] = true;
LABEL_56:
            v32 = expand_time(v49, 0x48u, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
          if ( v33 == 1 )
            goto LABEL_56;
          break;
        case 'M':
          v29 = v27 - 1;
          if ( v29 == 0 )
          {
            v53[0] = true;
LABEL_51:
            v32 = expand_time(v49, 0x6Du, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
          v30 = v29 - 1;
          if ( v30 == 0 )
            goto LABEL_51;
          v31 = v30 - 1;
          if ( v31 == 0 )
          {
            v32 = expand_time(v49, 0x62u, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
          if ( v31 == 1 )
          {
            v32 = expand_time(v49, 0x42u, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
          break;
        case 'd':
          v36 = v27 - 1;
          if ( v36 == 0 )
          {
            v53[0] = true;
LABEL_74:
            v32 = expand_time(v49, 0x64u, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
          v37 = v36 - 1;
          if ( v37 == 0 )
            goto LABEL_74;
          v38 = v37 - 1;
          if ( v38 == 0 )
          {
            v32 = expand_time(v49, 0x61u, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
          if ( v38 == 1 )
          {
            v32 = expand_time(v49, 0x41u, v50, v54, v52, v51, v53[0]);
            goto LABEL_110;
          }
        default:
LABEL_107:
          v46 = v54;
          ++v7;
          **v54 = v47;
          ++*v46;
          --*v6;
          break;
      }
    }
    switch ( v47 )
    {
      case 'h':
        v45 = v27 - 1;
        if ( v45 == 0 )
        {
          v53[0] = true;
LABEL_109:
          v32 = expand_time(v49, 0x49u, v50, v54, v52, v51, v53[0]);
          goto LABEL_110;
        }
        if ( v45 == 1 )
          goto LABEL_109;
        break;
      case 'm':
        v44 = v27 - 1;
        if ( v44 == 0 )
        {
          v53[0] = true;
LABEL_104:
          v32 = expand_time(v49, 0x4Du, v50, v54, v52, v51, v53[0]);
          goto LABEL_110;
        }
        if ( v44 == 1 )
          goto LABEL_104;
        break;
      case 's':
        v43 = v27 - 1;
        if ( v43 == 0 )
        {
          v53[0] = true;
LABEL_99:
          v32 = expand_time(v49, 0x53u, v50, v54, v52, v51, v53[0]);
          goto LABEL_110;
        }
        if ( v43 == 1 )
          goto LABEL_99;
        break;
      case 't':
        if ( v50->tm_hour > 11 )
          v40 = *((wchar_t **)v51 + 84);
        else
          v40 = *((wchar_t **)v51 + 83);
        if ( v27 == 1 && v26 != 0 )
        {
          *(*v54)++ = *v40;
          --*v6;
        }
        else
        {
          v41 = *v40;
          if ( *v40 != 0 )
          {
            v42 = v54;
            do
            {
              if ( v26 == 0 )
                break;
              ++v40;
              **v42 = v41;
              v42 = v54;
              ++*v54;
              --*v6;
              v41 = *v40;
              v26 = *v6;
            }
            while ( *v40 != 0 );
          }
        }
        goto LABEL_111;
      case 'y':
        v39 = v27 - 2;
        if ( v39 == 0 )
        {
          v32 = expand_time(v49, 0x79u, v50, v54, v52, v51, v53[0]);
          goto LABEL_110;
        }
        if ( v39 == 2 )
        {
          v32 = expand_time(v49, 0x59u, v50, v54, v52, v51, v53[0]);
          goto LABEL_110;
        }
        break;
      default:
        break;
    }
    goto LABEL_107;
  }
  Date.wYear = LOWORD(a3->tm_year) + 1900;
  Date.wMonth = LOWORD(a3->tm_mon) + 1;
  Date.wDay = a3->tm_mday;
  Date.wHour = a3->tm_hour;
  Date.wMinute = a3->tm_min;
  Date.wSecond = a3->tm_sec;
  Date.wMilliseconds = 0;
  v8 = *((wchar_t **)a6 + 88);
  if ( a2 == 2 )
    TimeFormat = __acrt_GetTimeFormatEx(v8, 0, &Date, v7, nullptr, 0);
  else
    TimeFormat = __acrt_GetDateFormatEx(v8, 0, &Date, v7, nullptr, 0, 0);
  v10 = TimeFormat;
  if ( TimeFormat == 0 )
    goto LABEL_31;
  v11 = 2 * TimeFormat + 8;
  v12 = 2 * TimeFormat < v11 ? v11 : 0;
  if ( (2 * v10 < v11 ? v11 : 0) != 0 )
  {
    if ( v12 > 0x400 )
    {
      v16 = (wchar_t *)_malloc_base(2 * v10 < v11 ? v11 : 0);
      v14 = v16;
      v55 = v16;
      if ( v16 != nullptr )
      {
        *(_DWORD *)v16 = 56797;
        goto LABEL_15;
      }
    }
    else
    {
      v13 = alloca(v12);
      v14 = (wchar_t *)v48;
      v55 = (wchar_t *)v48;
      if ( v48 != nullptr )
      {
        v48[0] = 52428;
LABEL_15:
        v15 = v14 + 4;
        goto LABEL_19;
      }
    }
LABEL_30:
    _freea_crt(0);
LABEL_31:
    v6 = v52;
    goto LABEL_112;
  }
  v15 = nullptr;
LABEL_19:
  v55 = v15;
  if ( v15 == nullptr )
    goto LABEL_30;
  v17 = *((wchar_t **)v51 + 88);
  if ( a2 == 2 )
    DateFormat = __acrt_GetTimeFormatEx(v17, 0, &Date, v7, v15, v10);
  else
    DateFormat = __acrt_GetDateFormatEx(v17, 0, &Date, v7, v15, v10, 0);
  v19 = v15;
  v20 = DateFormat - 1;
  if ( DateFormat - 1 > 0 )
  {
    v21 = v52;
    v22 = v54;
    v23 = *v52;
    do
    {
      if ( v23 == 0 )
        break;
      v24 = *v19++;
      *(*v22)++ = v24;
      --*v21;
      --v20;
      v23 = *v21;
    }
    while ( v20 > 0 );
    v15 = v55;
  }
  _freea_crt((int)v15);
  return 1;
}
