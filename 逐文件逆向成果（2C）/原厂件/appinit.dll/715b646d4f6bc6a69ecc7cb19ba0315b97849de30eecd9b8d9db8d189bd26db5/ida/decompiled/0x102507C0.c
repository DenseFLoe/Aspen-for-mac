wchar_t *sub_102507C0()
{
  WCHAR *v0; // ebx
  wchar_t *result; // eax
  int *v2; // eax
  unsigned int i; // esi
  int v4; // edi
  int v5; // eax
  WCHAR *v6; // ecx
  __int16 v7; // ax
  size_t Size; // [esp+4h] [ebp-64h] BYREF
  void *v9[8]; // [esp+24h] [ebp-44h] BYREF
  int v10[4]; // [esp+44h] [ebp-24h] BYREF
  int v11; // [esp+54h] [ebp-14h] BYREF
  unsigned int v12; // [esp+58h] [ebp-10h]
  int v13; // [esp+5Ch] [ebp-Ch]
  int v14; // [esp+60h] [ebp-8h]
  wchar_t *v15; // [esp+64h] [ebp-4h]

  v0 = sub_1023B580();
  result = nullptr;
  if ( v0 != nullptr )
  {
    v15 = nullptr;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    memset(v9, 0, sizeof(v9));
    if ( OldFileName != nullptr )
    {
      qmemcpy(v9, (const void *)sub_1024EE10((char **)&Size), sizeof(v9));
      v2 = sub_1024EAA0(v10, (char *)v9[3]);
      v11 = *v2;
      v12 = v2[1];
      v13 = v2[2];
      v14 = v2[3];
    }
    for ( i = 0; i < v12; ++i )
    {
      v4 = *(_DWORD *)(v11 + 4 * i);
      v5 = wcscmp(*(const unsigned __int16 **)v4, v0);
      if ( v5 != 0 )
        v5 = v5 < 0 ? -1 : 1;
      if ( v5 != 0 )
      {
        if ( *(_DWORD *)(v4 + 4) != 0 )
        {
          free(*(void **)(v4 + 4));
          *(_DWORD *)(*(_DWORD *)(v11 + 4 * i) + 4) = 0;
        }
      }
      else
      {
        v15 = _wcsdup(*(const wchar_t **)(v4 + 4));
      }
      if ( **(_DWORD **)(v11 + 4 * i) != 0 )
      {
        free(**(void ***)(v11 + 4 * i));
        **(_DWORD **)(v11 + 4 * i) = 0;
      }
      if ( *(_DWORD *)(v11 + 4 * i) != 0 )
      {
        free(*(void **)(v11 + 4 * i));
        *(_DWORD *)(v11 + 4 * i) = 0;
      }
    }
    sub_10235710((int)&v11, 0);
    sub_1024E1A0(v9);
    v6 = v0;
    do
      v7 = *v6++;
    while ( v7 != 0 );
    memset(v0, 0, 2 * (v6 - (v0 + 1)));
    free(v0);
    return v15;
  }
  return result;
}
