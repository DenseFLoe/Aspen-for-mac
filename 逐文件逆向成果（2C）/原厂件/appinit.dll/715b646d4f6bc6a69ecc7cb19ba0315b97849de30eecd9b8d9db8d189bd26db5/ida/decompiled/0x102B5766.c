void __cdecl tzset_from_environment_nolock(wchar_t *String)
{
  wchar_t *v1; // edi
  int v2; // eax
  void *v3; // esi
  void *v4; // edx
  int v5; // ebx
  int i; // eax
  int v7; // ebx
  int v8; // ecx
  int v9; // eax
  wchar_t v10; // ax
  wchar_t v11; // dx
  wchar_t v12; // cx
  int v13; // eax
  wchar_t v14; // ax
  wchar_t v15; // cx
  wchar_t v16; // cx
  int v17; // edi
  wchar_t v18; // [esp+Ch] [ebp-20h]
  void **v19; // [esp+14h] [ebp-18h]
  wchar_t *EndPtr; // [esp+1Ch] [ebp-10h] BYREF
  int Daylight; // [esp+20h] [ebp-Ch] BYREF
  int v22; // [esp+24h] [ebp-8h]
  int TimeZone; // [esp+28h] [ebp-4h] BYREF

  v19 = (void **)__tzname();
  v22 = __wide_tzname();
  TimeZone = 0;
  Daylight = 0;
  if ( _get_timezone(&TimeZone) != 0 || _get_daylight(&Daylight) != 0 )
    goto LABEL_38;
  v1 = String;
  if ( last_wide_tz == nullptr )
    goto LABEL_7;
  v2 = wcscmp(String, (const unsigned __int16 *)last_wide_tz);
  if ( v2 != 0 )
    v2 = v2 < 0 ? -1 : 1;
  if ( v2 != 0 )
  {
LABEL_7:
    v3 = _malloc_base(2 * wcslen(String) + 2);
    if ( v3 == nullptr )
    {
LABEL_36:
      _free_base(v3);
      return;
    }
    _free_base(last_wide_tz);
    v4 = v3;
    v3 = nullptr;
    last_wide_tz = v4;
    if ( wcscpy_s((wchar_t *)v4, wcslen(String) + 1, String) == 0 )
    {
      v5 = v22;
      memset(*(void **)v22, 0, 0x80u);
      memset(*(void **)(v5 + 4), 0, 0x80u);
      memset(*v19, 0, 0x40u);
      memset(v19[1], 0, 0x40u);
      tzset_env_copy_to_tzname(String, *(wchar_t *const *)v22, (LPSTR)*v19, 3u);
      for ( i = 3; i != 0; --i )
      {
        if ( *v1 != 0 )
          ++v1;
      }
      v18 = *v1;
      if ( *v1 == 45 )
        ++v1;
      v7 = 3600 * wcstol(v1, &EndPtr, 10);
      TimeZone = v7;
      while ( 1 )
      {
        v8 = *v1;
        if ( v8 != 43 && (unsigned __int16)(v8 - 48) > 9u )
          break;
        ++v1;
      }
      if ( (_WORD)v8 == 58 )
      {
        v9 = wcstol(++v1, &EndPtr, 10);
        v7 = 60 * v9 + TimeZone;
        v10 = *v1;
        TimeZone = v7;
        v11 = v10;
        if ( v10 >= 0x30u )
        {
          v12 = v10;
          do
          {
            v11 = v12;
            if ( v12 > 0x39u )
              break;
            v12 = *++v1;
            v11 = *v1;
          }
          while ( *v1 >= 0x30u );
          v3 = nullptr;
        }
        if ( v11 == 58 )
        {
          v13 = wcstol(++v1, &EndPtr, 10);
          v7 = v13 + TimeZone;
          v14 = *v1;
          TimeZone = v7;
          if ( v14 >= 0x30u )
          {
            v15 = v14;
            do
            {
              if ( v15 > 0x39u )
                break;
              v15 = *++v1;
            }
            while ( *v1 >= 0x30u );
            v3 = nullptr;
          }
        }
      }
      if ( v18 == 45 )
      {
        v7 = -v7;
        TimeZone = v7;
      }
      v16 = *v1;
      Daylight = *v1 != 0;
      if ( v16 != 0 )
      {
        tzset_env_copy_to_tzname(v1, *(wchar_t *const *)(v22 + 4), (LPSTR)v19[1], 3u);
        v7 = TimeZone;
      }
      *__timezone() = v7;
      v17 = Daylight;
      *__daylight() = v17;
      goto LABEL_36;
    }
LABEL_38:
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
}
