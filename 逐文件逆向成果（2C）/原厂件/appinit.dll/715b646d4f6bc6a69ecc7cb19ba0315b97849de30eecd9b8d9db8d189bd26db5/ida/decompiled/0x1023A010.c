char __cdecl sub_1023A010(wchar_t *Str, wchar_t *SubStr, wchar_t a3, wchar_t a4)
{
  wchar_t *v4; // ecx
  __int16 v5; // ax
  wchar_t *v6; // esi
  wchar_t *v7; // ecx
  wchar_t v8; // ax
  wchar_t *v9; // ecx
  wchar_t *v10; // edi
  wchar_t *v11; // ecx
  __int16 v12; // ax
  char v14; // [esp+Bh] [ebp-1h]

  v4 = SubStr;
  v14 = 0;
  do
    v5 = *v4++;
  while ( v5 != 0 );
  v6 = (wchar_t *)malloc(2 * (v4 - (SubStr + 1)) + 2);
  v7 = SubStr;
  do
  {
    v8 = *v7++;
    *(wchar_t *)((char *)v7 + (char *)v6 - (char *)SubStr - 2) = v8;
  }
  while ( v8 != 0 );
  v9 = wcschr(v6, a3);
  if ( v9 != nullptr )
  {
    *v9 = a4;
    v10 = wcsstr(Str, SubStr);
    if ( v10 != nullptr )
    {
      v14 = 1;
      do
      {
        wcsncpy(v10, v6, wcslen(v6));
        v10 = wcsstr(v10, SubStr);
      }
      while ( v10 != nullptr );
    }
  }
  if ( v6 != nullptr )
  {
    v11 = v6;
    do
      v12 = *v11++;
    while ( v12 != 0 );
    memset(v6, 0, 2 * (v11 - (v6 + 1)));
    free(v6);
  }
  return v14;
}
