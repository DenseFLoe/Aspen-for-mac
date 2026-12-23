struct __acrt_stdio_stream_mode *__cdecl __acrt_stdio_parse_mode<wchar_t>(
        struct __acrt_stdio_stream_mode *a1,
        _WORD *a2)
{
  _WORD *v2; // edi
  __int16 v3; // cx
  const wchar_t *v4; // edi
  char v5; // cl
  char v6; // bl
  char v7; // bh
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  bool v14; // al
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  bool v20; // zf
  const wchar_t *v21; // edi
  wchar_t v22; // cx
  const wchar_t *v23; // ecx
  wchar_t v24; // dx
  int v26; // [esp-4h] [ebp-14h]
  bool v27; // [esp+Eh] [ebp-2h] BYREF
  bool v28; // [esp+Fh] [ebp-1h] BYREF

  *(_DWORD *)a1 = 0;
  *((_DWORD *)a1 + 1) = 0;
  *((_DWORD *)a1 + 2) = 0;
  v2 = a2;
  *((_DWORD *)a1 + 1) = _commode;
  v3 = *a2;
  if ( *a2 == 32 )
  {
    do
      ++v2;
    while ( *v2 == 32 );
    v3 = *v2;
  }
  switch ( v3 )
  {
    case 'a':
      *(_DWORD *)a1 = 265;
      break;
    case 'r':
      *((_DWORD *)a1 + 1) = 1;
      goto LABEL_11;
    case 'w':
      *(_DWORD *)a1 = 769;
      break;
    default:
      goto LABEL_70;
  }
  *((_DWORD *)a1 + 1) = 2;
LABEL_11:
  v4 = v2 + 1;
  v5 = 1;
  v28 = false;
  v6 = 0;
  v27 = false;
  v7 = 0;
  do
  {
    v8 = *v4;
    if ( (_WORD)v8 == 0 )
      break;
    if ( v8 > 0x53 )
    {
      v15 = v8 - 84;
      if ( v15 != 0 )
      {
        v16 = v15 - 14;
        if ( v16 != 0 )
        {
          v17 = v16 - 1;
          if ( v17 != 0 )
          {
            v18 = v17 - 11;
            if ( v18 != 0 )
            {
              v19 = v18 - 6;
              if ( v19 != 0 )
              {
                if ( v19 != 4 )
                  goto LABEL_70;
                v14 = __acrt_stdio_parse_mode_x(a1);
              }
              else
              {
                v14 = __acrt_stdio_parse_mode_t(a1);
              }
            }
            else
            {
              v14 = __acrt_stdio_parse_mode_n(a1, &v28);
            }
          }
          else
          {
            v14 = __acrt_stdio_parse_mode_c(a1, &v28);
          }
        }
        else
        {
          v14 = __acrt_stdio_parse_mode_b(a1);
        }
      }
      else
      {
        v14 = __acrt_stdio_parse_mode_T(a1);
      }
      goto LABEL_43;
    }
    if ( v8 == 83 )
    {
      if ( v6 == 0 )
      {
        *(_DWORD *)a1 |= 0x20u;
        goto LABEL_30;
      }
      goto LABEL_26;
    }
    v9 = v8 - 32;
    if ( v9 != 0 )
    {
      v10 = v9 - 11;
      if ( v10 == 0 )
      {
        v14 = __acrt_stdio_parse_mode_plus(a1, &v27);
        goto LABEL_43;
      }
      v11 = v10 - 1;
      if ( v11 == 0 )
      {
        v7 = 1;
LABEL_26:
        v5 = 0;
        goto LABEL_44;
      }
      v12 = v11 - 24;
      if ( v12 == 0 )
      {
        v14 = __acrt_stdio_parse_mode_D(a1);
LABEL_43:
        v5 = v14;
        goto LABEL_44;
      }
      v13 = v12 - 10;
      if ( v13 != 0 )
      {
        if ( v13 != 4 )
          goto LABEL_70;
        if ( v6 == 0 )
        {
          *(_DWORD *)a1 |= 0x10u;
LABEL_30:
          v6 = 1;
          v5 = 1;
          goto LABEL_44;
        }
        goto LABEL_26;
      }
      *(_DWORD *)a1 |= 0x80u;
      v5 = 1;
    }
LABEL_44:
    v4 = (const wchar_t *)((char *)v4 + (v5 != 0 ? 2 : 0));
  }
  while ( v5 != 0 );
  if ( v7 != 0 )
    ++v4;
  while ( *v4 == 32 )
    ++v4;
  if ( v7 == 0 )
  {
    v20 = *v4 == 0;
    goto LABEL_52;
  }
  if ( wcsncmp(v4, L"ccs", 3u) != 0 )
    goto LABEL_70;
  v21 = v4 + 3;
  v22 = *v21;
  if ( *v21 == 32 )
  {
    do
      ++v21;
    while ( *v21 == 32 );
    v22 = *v21;
  }
  if ( v22 != 61 )
    goto LABEL_70;
  do
    ++v21;
  while ( *v21 == 32 );
  if ( _wcsnicmp(v21, L"UTF-8", 5u) != 0 )
  {
    if ( _wcsnicmp(v21, aUtf16leunicod, 8u) == 0 )
    {
      *(_DWORD *)a1 |= 0x20000u;
      v26 = 8;
      goto LABEL_66;
    }
    if ( _wcsnicmp(v21, &aUtf16leunicod[8], 7u) == 0 )
    {
      *(_DWORD *)a1 |= 0x10000u;
      v26 = 7;
      goto LABEL_66;
    }
    goto LABEL_70;
  }
  *(_DWORD *)a1 |= 0x40000u;
  v26 = 5;
LABEL_66:
  v23 = &v21[v26];
  v24 = v21[v26];
  if ( v24 == 32 )
  {
    do
      ++v23;
    while ( *v23 == 32 );
    v24 = *v23;
  }
  v20 = v24 == 0;
LABEL_52:
  if ( !v20 )
  {
LABEL_70:
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return a1;
  }
  *((_BYTE *)a1 + 8) = 1;
  return a1;
}
