wchar_t *__stdcall sub_1027B7F0(wchar_t *Source, wchar_t *a2)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  wchar_t *v4; // ebx
  unsigned int v5; // edx
  int v6; // eax
  rsize_t v7; // edx
  int v8; // eax
  unsigned int i; // ebx
  unsigned int j; // esi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  wchar_t *v13; // edi
  wchar_t *Destination; // [esp+Ch] [ebp-Ch]
  unsigned int v16; // [esp+10h] [ebp-8h]
  wchar_t *Str; // [esp+14h] [ebp-4h]

  v2 = 0;
  if ( Source != nullptr && *Source != 0 )
  {
    do
      ++v2;
    while ( Source[v2] != 0 );
  }
  v3 = 0;
  v16 = 0;
  if ( a2 == nullptr )
    goto LABEL_7;
  if ( *a2 != 0 )
  {
    do
      ++v3;
    while ( a2[v3] != 0 );
LABEL_7:
    v16 = v3;
  }
  if ( Source == nullptr || a2 == nullptr || v2 == 0 || v3 == 0 || v2 < v3 )
    return nullptr;
  Str = (wchar_t *)malloc(2 * v2 + 4);
  v4 = (wchar_t *)malloc(2 * v3 + 4);
  Destination = v4;
  if ( Str == nullptr )
  {
    if ( v4 != nullptr )
      free(v4);
    return nullptr;
  }
  if ( v4 != nullptr )
  {
    memset(Str, 0, 2 * v2 + 4);
    memset(v4, 0, 2 * v3 + 4);
    v5 = v2 + 1;
    if ( v2 != -1 )
    {
      v6 = 0;
      if ( *Source != 0 )
      {
        do
          ++v6;
        while ( Source[v6] != 0 );
      }
      if ( v6 + 1 <= v5 )
        wcscpy_s(Str, v2 + 1, Source);
      else
        memset(Str, 0, 2 * v5);
    }
    v7 = v3 + 1;
    if ( v3 != -1 )
    {
      v8 = 0;
      if ( *a2 != 0 )
      {
        do
          ++v8;
        while ( a2[v8] != 0 );
      }
      if ( v8 + 1 <= v7 )
        wcscpy_s(v4, v7, a2);
      else
        memset(v4, 0, 2 * v7);
    }
    for ( i = 0; i < v2; ++i )
      Str[i] = towlower(Str[i]);
    for ( j = 0; j < v16; ++j )
      Destination[j] = towlower(Destination[j]);
    v11 = 0;
    if ( *Destination != 0 )
    {
      do
        ++v11;
      while ( Destination[v11] != 0 );
    }
    v12 = 0;
    if ( *Str != 0 )
    {
      do
        ++v12;
      while ( Str[v12] != 0 );
    }
    if ( v12 >= v11 )
      v13 = wcsstr(Str, Destination);
    else
      v13 = nullptr;
    free(Str);
    free(Destination);
    return v13;
  }
  else
  {
    free(Str);
    return nullptr;
  }
}
