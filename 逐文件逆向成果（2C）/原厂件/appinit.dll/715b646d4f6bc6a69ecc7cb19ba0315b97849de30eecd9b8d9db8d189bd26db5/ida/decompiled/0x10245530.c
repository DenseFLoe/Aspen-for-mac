int __cdecl sub_10245530(LPCWCH lpWideCharStr, LPCWCH a2, char *Block, size_t Count)
{
  WCHAR *v4; // esi
  WCHAR *v6; // eax
  WCHAR *v7; // ebx
  WCHAR *v8; // ecx
  __int16 v9; // ax
  int v10; // edi
  WCHAR *v11; // ecx
  __int16 v12; // ax
  char *v13; // ecx
  __int16 v14; // ax

  v4 = sub_10244710(lpWideCharStr, Block, Count);
  if ( v4 == nullptr )
    return 1;
  v6 = sub_10244710(a2, Block, Count);
  v7 = v6;
  if ( v6 != nullptr )
  {
    v10 = wcscmp(v4, v6);
    if ( v10 != 0 )
      v10 = v10 < 0 ? -1 : 1;
    v11 = v4;
    do
      v12 = *v11++;
    while ( v12 != 0 );
    memset(v4, 0, 2 * (v11 - (v4 + 1)));
    free(v4);
    v13 = (char *)v7;
    do
    {
      v14 = *(_WORD *)v13;
      v13 += 2;
    }
    while ( v14 != 0 );
    memset(v7, 0, 2 * ((v13 - (char *)(v7 + 1)) >> 1));
    free(v7);
    return v10;
  }
  else
  {
    v8 = v4;
    do
      v9 = *v8++;
    while ( v9 != 0 );
    memset(v4, 0, 2 * (v8 - (v4 + 1)));
    free(v4);
    return 1;
  }
}
