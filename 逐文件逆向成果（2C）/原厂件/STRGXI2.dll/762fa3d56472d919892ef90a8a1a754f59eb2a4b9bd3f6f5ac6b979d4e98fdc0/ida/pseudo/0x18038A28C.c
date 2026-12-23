wchar_t *__cdecl wsetlocale(int Category, const wchar_t *Locale)
{
  wchar_t *v4; // rsi
  __int64 v6; // rbx
  char *v7; // rdi
  int v8; // eax
  int v9; // ecx

  v4 = nullptr;
  if ( (unsigned int)Category <= 5 )
  {
    v6 = getptd();
    _updatetlocinfo();
    *(_DWORD *)(v6 + 200) |= 0x10u;
    v7 = (char *)calloc_crt(344, 1);
    if ( v7 != nullptr )
    {
      lock(12);
      copytlocinfo_nolock(v7, *(_OWORD **)(v6 + 192));
      unlock(12);
      v4 = (wchar_t *)wsetlocale_nolock(v7, (unsigned int)Category, Locale);
      if ( v4 != nullptr )
      {
        if ( Locale != nullptr )
        {
          v8 = wcscmp(Locale, aC_1);
          v9 = dword_18054FEE4;
          if ( v8 != 0 )
            v9 = 1;
          dword_18054FEE4 = v9;
        }
        lock(12);
        updatetlocinfoEx_nolock((char **)(v6 + 192), (__int64)v7);
        _removelocaleref((__int64)v7);
        if ( (*(_BYTE *)(v6 + 200) & 2) == 0 && (dword_1804D7BF8 & 1) == 0 )
        {
          updatetlocinfoEx_nolock((char **)&off_1804D7A80, *(_QWORD *)(v6 + 192));
          off_1804D6940 = *((_UNKNOWN ***)off_1804D7A80 + 30);
          off_1804D71F0 = *((wchar_t **)off_1804D7A80 + 33);
          dword_1804D77B8 = *((_DWORD *)off_1804D7A80 + 53);
        }
        unlock(12);
      }
      else
      {
        _removelocaleref((__int64)v7);
        _freetlocinfo(v7);
      }
    }
    *(_DWORD *)(v6 + 200) &= ~0x10u;
    return v4;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
}
