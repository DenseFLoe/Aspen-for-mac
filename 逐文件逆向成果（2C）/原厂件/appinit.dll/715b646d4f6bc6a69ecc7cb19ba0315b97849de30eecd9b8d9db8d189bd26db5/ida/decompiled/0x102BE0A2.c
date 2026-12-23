int __cdecl __lc_wcstolc(wchar_t *Destination, wchar_t *Source)
{
  const wchar_t *v2; // esi
  rsize_t v4; // eax
  int v5; // ebx
  int v6; // eax
  errno_t v7; // eax
  const wchar_t *v8; // [esp+Ch] [ebp-8h]
  int v9; // [esp+10h] [ebp-4h]

  memset(Destination, 0, 0x1CAu);
  v2 = Source;
  if ( *Source == 0 )
    return 0;
  if ( *Source == 46 && Source[1] != 0 )
  {
    if ( wcsncpy_s(Destination + 128, 0x10u, Source + 1, 0xFu) != 0 )
LABEL_28:
      _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    Destination[143] = 0;
    return 0;
  }
  v9 = 0;
  v4 = wcscspn(Source, L"_.,");
  if ( v4 != 0 )
  {
    while ( 1 )
    {
      v5 = v2[v4];
      v8 = &v2[v4];
      if ( v9 != 0 )
        break;
      if ( v4 >= 0x40 )
        return -1;
      if ( wcsncpy_s(Destination, 0x40u, v2, v4) != 0 )
        goto LABEL_28;
      if ( (_WORD)v5 != 46 )
        goto LABEL_23;
      v6 = 1;
LABEL_24:
      if ( (_WORD)v5 == 44 || (_WORD)v5 == 0 )
        return 0;
      v2 = v8 + 1;
      v9 = v6 + 1;
      v4 = wcscspn(v8 + 1, L"_.,");
      if ( v4 == 0 )
        return -1;
    }
    if ( v9 == 1 )
    {
      if ( v4 >= 0x40 || v5 == 95 )
        return -1;
      v7 = wcsncpy_s(Destination + 64, 0x40u, v2, v4);
    }
    else
    {
      if ( v9 != 2 || v4 >= 0x10 || (_WORD)v5 != 0 && (_WORD)v5 != 44 )
        return -1;
      v7 = wcsncpy_s(Destination + 128, 0x10u, v2, v4);
    }
    if ( v7 != 0 )
      goto LABEL_28;
LABEL_23:
    v6 = v9;
    goto LABEL_24;
  }
  return -1;
}
