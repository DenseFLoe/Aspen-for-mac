__int64 __fastcall _lc_wcstolc(wchar_t *Destination, wchar_t *String)
{
  int i; // ebp
  rsize_t v6; // rax
  wchar_t *v7; // r14
  wchar_t v8; // di

  memset(Destination, 0, 0x1CAu);
  if ( *String == 0 )
    return 0;
  if ( *String == 46 && String[1] != 0 )
  {
    if ( wcsncpy_s(Destination + 128, 0x10u, String + 1, 0xFu) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    Destination[143] = 0;
    return 0;
  }
  for ( i = 0; ; ++i )
  {
    v6 = wcscspn(String, L"_.,");
    if ( v6 == 0 )
      break;
    v7 = &String[v6];
    v8 = *v7;
    if ( i != 0 )
    {
      if ( i == 1 )
      {
        if ( v6 >= 0x40 || v8 == 95 )
          return 0xFFFFFFFFLL;
        if ( wcsncpy_s(Destination + 64, 0x40u, String, v6) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      else
      {
        if ( i != 2 || v6 >= 0x10 || v8 != 0 && v8 != 44 )
          return 0xFFFFFFFFLL;
        if ( wcsncpy_s(Destination + 128, 0x10u, String, v6) != 0 )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
    }
    else
    {
      if ( v6 >= 0x40 || v8 == 46 )
        return 0xFFFFFFFFLL;
      if ( wcsncpy_s(Destination, 0x40u, String, v6) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    if ( v8 == 44 || v8 == 0 )
      return 0;
    String = v7 + 1;
  }
  return 0xFFFFFFFFLL;
}
