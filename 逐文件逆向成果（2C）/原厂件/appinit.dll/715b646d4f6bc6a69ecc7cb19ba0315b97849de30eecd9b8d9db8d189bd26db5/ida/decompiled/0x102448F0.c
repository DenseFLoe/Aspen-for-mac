int __cdecl sub_102448F0(wchar_t *String, int a2, int Count, char a4)
{
  size_t v4; // esi
  WCHAR *v5; // ebx
  _BYTE *v6; // esi
  char *v7; // edi
  int v8; // esi
  WCHAR *v9; // ecx
  __int16 v10; // ax
  void *v12; // eax
  signed int v13; // ecx
  int v14; // esi
  int v15; // edi
  _BYTE *v16; // edx
  char v17; // al
  char v18; // al
  int v19; // [esp+Ch] [ebp-4h] BYREF
  wchar_t *v20; // [esp+24h] [ebp+14h]

  v4 = Count;
  if ( a4 != 0 )
  {
    if ( String != nullptr )
    {
      v6 = sub_10239060(String, 129);
      v7 = sub_10244460((int)v6);
      if ( v6 != nullptr )
      {
        memset(v6, 0, strlen(v6));
        free(v6);
      }
      v5 = sub_10239010((int)v7, strlen(v7) + 1);
      v20 = v5;
      if ( v7 != nullptr )
      {
        memset(v7, 0, strlen(v7));
        free(v7);
      }
      v4 = Count;
    }
    else
    {
      v5 = nullptr;
      v20 = nullptr;
    }
  }
  else
  {
    v20 = _wcsdup(String);
    v5 = v20;
  }
  if ( a2 == 0 )
  {
    v19 = 0;
    goto LABEL_12;
  }
  v12 = calloc(v4, 1u);
  v13 = 0;
  v14 = (int)v12;
  if ( Count > 0 )
  {
    v15 = a2 - (_DWORD)v12;
    do
    {
      v16 = (_BYTE *)(v13 + v14);
      v17 = *(_BYTE *)(v15 + v13 + v14);
      if ( (v13 & 1) != 0 )
        v18 = v17 - 53;
      else
        v18 = v17 ^ 0x1D;
      ++v13;
      *v16 = v18;
    }
    while ( v13 < Count );
    v5 = v20;
  }
  v19 = v14;
  if ( v14 == 0 || v5 == nullptr )
  {
LABEL_12:
    sub_1023EE40((void **)&v19, Count);
    v8 = 0;
    if ( v5 == nullptr )
      return v8;
    goto LABEL_13;
  }
  v8 = sub_10244F70(v5, v14);
  sub_1023EE40((void **)&v19, Count);
LABEL_13:
  v9 = v5;
  do
    v10 = *v9++;
  while ( v10 != 0 );
  memset(v5, 0, 2 * (v9 - (v5 + 1)));
  free(v5);
  return v8;
}
