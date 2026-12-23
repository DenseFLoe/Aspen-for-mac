int sub_10238190()
{
  unsigned int i; // esi
  _BYTE *v1; // edi
  unsigned int v2; // edi
  wchar_t *v3; // ebx
  wchar_t *v4; // esi
  _BYTE *v5; // edi
  wchar_t *v6; // ecx
  __int16 v7; // ax
  wchar_t *v8; // ecx
  __int16 v9; // ax
  size_t v10; // esi
  unsigned int v11; // edi
  unsigned __int16 *v12; // ebx
  char v13; // cl
  int v14; // esi
  const unsigned __int16 *v15; // eax
  unsigned __int16 *v16; // ebx
  int v17; // eax
  char *v18; // eax
  __int16 v19; // cx
  unsigned int j; // ecx
  int v21; // eax
  unsigned __int16 *v22; // ecx
  __int16 v23; // ax
  int v25; // [esp+Ch] [ebp-20h] BYREF
  size_t v26; // [esp+10h] [ebp-1Ch]
  int v27; // [esp+1Ch] [ebp-10h]
  size_t Count; // [esp+20h] [ebp-Ch]
  unsigned __int16 *v29; // [esp+24h] [ebp-8h]
  char v30; // [esp+2Bh] [ebp-1h]

  sub_10235970(&v25);
  for ( i = 0; i < dword_103D73AC; ++i )
  {
    v1 = malloc(8u);
    if ( v1 != nullptr )
    {
      *(_DWORD *)v1 = _wcsdup(**(const wchar_t ***)(dword_103D73A8 + 4 * i));
      v1[4] = *(_BYTE *)(*(_DWORD *)(dword_103D73A8 + 4 * i) + 4);
      sub_102353C0((int)&v25, (int)v1);
    }
  }
  sub_1023EDD0(&dword_103D73A8);
  sub_10235970(&dword_103D73A8);
  if ( dword_103D740C != 0 )
  {
    v2 = 0;
    v29 = nullptr;
    do
    {
      v3 = (wchar_t *)sub_10244710(**(LPCWCH **)(dword_103D7408 + 4 * v2), dword_103D734C, Size);
      if ( v3 != nullptr )
      {
        Count = Size;
        v27 = (int)dword_103D734C;
        v4 = _wcsdup(v3);
        if ( (unsigned __int8)sub_1024DFE0(v4) != 0 )
        {
          v5 = malloc(8u);
          if ( v5 != nullptr )
          {
            sub_1024E050(v4);
            *(_DWORD *)v5 = sub_10244A70(v4, v27, Count);
            v5[4] = 1;
            sub_102353C0((int)&dword_103D73A8, (int)v5);
            if ( dword_103D73B8 >= (unsigned int)dword_103D73AC )
              sub_10237F10();
          }
          v2 = (unsigned int)v29;
        }
        if ( v4 != nullptr )
        {
          v6 = v4;
          do
            v7 = *v6++;
          while ( v7 != 0 );
          memset(v4, 0, 2 * (v6 - (v4 + 1)));
          free(v4);
        }
        v8 = v3;
        do
          v9 = *v8++;
        while ( v9 != 0 );
        memset(v3, 0, 2 * (v8 - (v3 + 1)));
        free(v3);
      }
      v29 = (unsigned __int16 *)++v2;
    }
    while ( v2 < dword_103D740C );
  }
  v10 = 0;
  for ( Count = 0; v10 < v26; Count = v10 )
  {
    v11 = 0;
    v12 = (unsigned __int16 *)sub_10244710(**(LPCWCH **)(v25 + 4 * v10), dword_103D734C, Size);
    v29 = v12;
    v13 = *(_BYTE *)(*(_DWORD *)(v25 + 4 * v10) + 4);
    v30 = v13;
    if ( dword_103D73AC != 0 )
    {
      do
      {
        v14 = *(_DWORD *)(dword_103D73A8 + 4 * v11);
        v15 = (const unsigned __int16 *)sub_10244710(*(LPCWCH *)v14, dword_103D734C, Size);
        v16 = (unsigned __int16 *)v15;
        if ( v15 != nullptr )
        {
          v17 = wcscmp(v15, v29);
          if ( v17 != 0 )
            v17 = v17 < 0 ? -1 : 1;
          if ( v17 == 0 )
          {
            if ( *(_BYTE *)(v14 + 4) == 0 || v30 == 0 && (++dword_103D73B8, *(_BYTE *)(v14 + 4) == 0) )
            {
              if ( v30 != 0 )
                --dword_103D73B8;
            }
            *(_BYTE *)(v14 + 4) = v30;
          }
          v18 = (char *)v16;
          do
          {
            v19 = *(_WORD *)v18;
            v18 += 2;
          }
          while ( v19 != 0 );
          memset(v16, 0, 2 * ((v18 - (char *)(v16 + 1)) >> 1));
          free(v16);
        }
        ++v11;
      }
      while ( v11 < dword_103D73AC );
      v13 = v30;
      v12 = v29;
      v10 = Count;
    }
    if ( dword_103D73B8 >= (unsigned int)dword_103D73AC )
    {
      for ( j = 0; j < dword_103D73AC; *(_BYTE *)(v21 + 4) = 1 )
        v21 = *(_DWORD *)(dword_103D73A8 + 4 * j++);
      dword_103D73B8 = 0;
      sub_10242410();
    }
    else if ( v13 == 0 )
    {
      sub_10243540(v12);
    }
    if ( v12 != nullptr )
    {
      v22 = v12;
      do
        v23 = *v22++;
      while ( v23 != 0 );
      memset(v12, 0, 2 * (v22 - (v12 + 1)));
      free(v12);
    }
    ++v10;
  }
  sub_1023EDD0(&v25);
  return sub_102442F0(dword_103D73A8, dword_103D73AC);
}
