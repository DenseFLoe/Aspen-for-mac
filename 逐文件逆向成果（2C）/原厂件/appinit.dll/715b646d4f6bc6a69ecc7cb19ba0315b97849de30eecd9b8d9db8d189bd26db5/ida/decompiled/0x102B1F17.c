int __cdecl _wcslwr_s_l_stat(wchar_t *Source, size_t MaxCount, __crt_locale_pointers *a3)
{
  wchar_t *v3; // esi
  int *v4; // eax
  errno_t v5; // esi
  wchar_t *v6; // eax
  wchar_t v7; // cx
  wchar_t *v9; // edi
  unsigned int v10; // eax
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  void *v14; // esp
  wchar_t *v15; // eax
  int v16; // [esp-4h] [ebp-14h]
  _DWORD v17[2]; // [esp+0h] [ebp-10h] BYREF
  unsigned int v18; // [esp+8h] [ebp-8h]

  v3 = Source;
  if ( Source == nullptr )
    goto LABEL_2;
  if ( wcsnlen(Source, MaxCount) >= MaxCount )
  {
    *Source = 0;
LABEL_2:
    v4 = _errno();
    v16 = 22;
LABEL_3:
    v5 = v16;
    *v4 = v16;
    _invalid_parameter_noinfo();
    return v5;
  }
  v6 = *((wchar_t **)a3->locinfo + 42);
  if ( v6 != nullptr )
  {
    v9 = nullptr;
    v10 = __acrt_LCMapStringW(v6, 0x100u, Source, 0xFFFFFFFF, nullptr, 0);
    v11 = v10;
    v18 = v10;
    if ( v10 == 0 )
    {
      *_errno() = 42;
      return *_errno();
    }
    if ( MaxCount < v10 )
    {
      *Source = 0;
      v4 = _errno();
      v16 = 34;
      goto LABEL_3;
    }
    v12 = 2 * v10 + 8;
    v13 = 2 * v10 < v12 ? v12 : 0;
    if ( (2 * v11 < v12 ? v12 : 0) == 0 )
    {
LABEL_25:
      if ( v9 != nullptr )
      {
        if ( __acrt_LCMapStringW(*((wchar_t **)a3->locinfo + 42), 0x100u, Source, 0xFFFFFFFF, v9, v11) != 0 )
        {
          v5 = wcscpy_s(Source, MaxCount, v9);
        }
        else
        {
          v5 = 42;
          *_errno() = 42;
        }
      }
      else
      {
        *_errno() = 12;
        v5 = *_errno();
      }
      _freea_crt((int)v9);
      return v5;
    }
    if ( v13 > 0x400 )
    {
      v15 = (wchar_t *)_malloc_base(2 * v11 < v12 ? v12 : 0);
      v9 = v15;
      if ( v15 != nullptr )
      {
        *(_DWORD *)v15 = 56797;
        goto LABEL_23;
      }
    }
    else
    {
      v14 = alloca(v13);
      v9 = (wchar_t *)v17;
      if ( v17 != nullptr )
      {
        v17[0] = 52428;
LABEL_23:
        v9 += 4;
      }
    }
    v11 = v18;
    goto LABEL_25;
  }
  if ( *Source != 0 )
  {
    v7 = *Source;
    do
    {
      if ( (unsigned __int16)(v7 - 65) <= 0x19u )
        *v3 = v7 + 32;
      v7 = *++v3;
    }
    while ( *v3 != 0 );
  }
  return 0;
}
