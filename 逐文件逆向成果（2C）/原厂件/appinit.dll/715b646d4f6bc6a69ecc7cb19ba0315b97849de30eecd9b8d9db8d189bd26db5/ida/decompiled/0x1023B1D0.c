wchar_t *__cdecl sub_1023B1D0(wchar_t *String, wchar_t *a2)
{
  wchar_t *v2; // eax
  wchar_t *v3; // esi
  wchar_t *v4; // edx
  __int16 v5; // cx
  wchar_t *v6; // eax
  wchar_t *v7; // ebx
  wchar_t *v8; // edx
  __int16 v9; // cx
  wchar_t *v10; // ecx
  __int16 v11; // ax
  wchar_t *v13; // edi
  wchar_t *v14; // ecx
  __int16 v15; // ax
  wchar_t *v16; // ecx
  __int16 v17; // ax

  if ( String == nullptr )
    return nullptr;
  if ( a2 == nullptr )
    return nullptr;
  v2 = _wcsdup(String);
  v3 = v2;
  v4 = v2 + 1;
  do
    v5 = *v2++;
  while ( v5 != 0 );
  _wcslwr_s(v3, v2 - v4 + 1);
  if ( v3 == nullptr )
    return nullptr;
  v6 = _wcsdup(a2);
  v7 = v6;
  v8 = v6 + 1;
  do
    v9 = *v6++;
  while ( v9 != 0 );
  _wcslwr_s(v7, v6 - v8 + 1);
  if ( v7 != nullptr )
  {
    v13 = wcsstr(v3, v7);
    if ( v13 != nullptr )
      v13 = &String[v13 - v3];
    v14 = v3;
    do
      v15 = *v14++;
    while ( v15 != 0 );
    memset(v3, 0, 2 * (v14 - (v3 + 1)));
    free(v3);
    v16 = v7;
    do
      v17 = *v16++;
    while ( v17 != 0 );
    memset(v7, 0, 2 * (v16 - (v7 + 1)));
    free(v7);
    return v13;
  }
  else
  {
    v10 = v3;
    do
      v11 = *v10++;
    while ( v11 != 0 );
    memset(v3, 0, 2 * (v10 - (v3 + 1)));
    free(v3);
    return nullptr;
  }
}
