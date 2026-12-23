int __cdecl sub_10255F30(const unsigned __int16 *a1, const unsigned __int16 *a2, void **a3, int a4)
{
  _DWORD *v4; // eax
  char *v6; // ebx
  const WCHAR *v7; // eax
  const unsigned __int16 *v8; // ecx
  int v9; // edx
  unsigned __int16 v10; // ax
  __int16 v11; // ax
  unsigned int v12; // ebx
  WCHAR *v13; // edi
  WCHAR v14; // ax
  WCHAR *v15; // edi
  const unsigned __int16 *v16; // esi
  char v17; // cl
  WCHAR *v18; // ebx
  WCHAR *v19; // ecx
  __int16 v20; // ax
  int v21; // ebx
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // edi
  unsigned __int16 *v25; // ebx
  const unsigned __int16 *v26; // ecx
  unsigned __int16 v27; // ax
  wchar_t *v28; // edi
  wchar_t v29; // ax
  int v30; // eax
  int v31; // eax
  unsigned __int16 *v32; // ebx
  const unsigned __int16 *v33; // ecx
  unsigned __int16 v34; // ax
  wchar_t *v35; // edi
  wchar_t v36; // ax
  WCHAR *v37; // edi
  unsigned int v38; // [esp-Ch] [ebp-26Ch]
  unsigned int v39; // [esp-Ch] [ebp-26Ch]
  struct _WIN32_FIND_DATAW FindFileData; // [esp+4h] [ebp-25Ch] BYREF
  size_t v41; // [esp+254h] [ebp-Ch]
  LPCWSTR lpFileName; // [esp+258h] [ebp-8h]
  HANDLE hFindFile; // [esp+25Ch] [ebp-4h]

  if ( a3 == nullptr )
    return -1;
  if ( *a3 == nullptr || *((_DWORD *)*a3 + 3) == 0 )
  {
    v4 = malloc(0x10u);
    *a3 = v4;
    if ( v4 == nullptr )
      return -1;
    if ( sub_10235970(v4) == 0 )
    {
      if ( *a3 != nullptr )
      {
        free(*a3);
        *a3 = nullptr;
      }
      return -1;
    }
  }
  v6 = (char *)a2;
  v7 = (const WCHAR *)calloc(wcslen(a2) + wcslen(a1) + 1, 2u);
  lpFileName = v7;
  if ( v7 != nullptr )
  {
    v8 = a1;
    v9 = (char *)v7 - (char *)a1;
    do
    {
      v10 = *v8++;
      *(const unsigned __int16 *)((char *)v8 + v9 - 2) = v10;
    }
    while ( v10 != 0 );
    do
    {
      v11 = *(_WORD *)v6;
      v6 += 2;
    }
    while ( v11 != 0 );
    v12 = v6 - (char *)a2;
    v13 = (WCHAR *)(lpFileName - 1);
    do
    {
      v14 = v13[1];
      ++v13;
    }
    while ( v14 != 0 );
    qmemcpy(v13, a2, 4 * (v12 >> 2));
    v16 = &a2[2 * (v12 >> 2)];
    v15 = &v13[2 * (v12 >> 2)];
    v17 = v12;
    v18 = (WCHAR *)lpFileName;
    qmemcpy(v15, v16, v17 & 3);
    hFindFile = FindFirstFileW(v18, &FindFileData);
    if ( hFindFile == (HANDLE)-1 )
    {
      v19 = v18;
      do
        v20 = *v19++;
      while ( v20 != 0 );
      memset(v18, 0, 2 * (v19 - (v18 + 1)));
      free(v18);
      return 1;
    }
    else
    {
      v21 = a4;
      if ( (a4 & FindFileData.dwFileAttributes) == 0 )
        goto LABEL_40;
      v22 = wcscmp(FindFileData.cFileName, &Delimiter);
      if ( v22 != 0 )
        v22 = v22 < 0 ? -1 : 1;
      if ( v22 != 0 )
      {
        v23 = wcscmp(FindFileData.cFileName, L"..");
        if ( v23 != 0 )
          v23 = v23 < 0 ? -1 : 1;
        v24 = a1;
        if ( v23 != 0 )
        {
          v41 = wcslen(FindFileData.cFileName) + wcslen(a1) + 2;
          v25 = (unsigned __int16 *)calloc(v41, 2u);
          if ( v25 != nullptr )
          {
            v26 = a1;
            do
            {
              v27 = *v26++;
              *(const unsigned __int16 *)((char *)v26 + (char *)v25 - (char *)a1 - 2) = v27;
            }
            while ( v27 != 0 );
            wcscat(v25, FindFileData.cFileName);
            v28 = v25 - 1;
            do
            {
              v29 = v28[1];
              ++v28;
            }
            while ( v29 != 0 );
            v38 = v41;
            wcscpy(v28, L"\\");
            sub_1023A290((int)v25, v38);
            sub_102353C0((int)*a3, (int)v25);
            v24 = a1;
          }
          v21 = a4;
        }
      }
      else
      {
LABEL_40:
        v24 = a1;
      }
      for ( ; FindNextFileW(hFindFile, &FindFileData); v24 = a1 )
      {
        if ( (v21 & FindFileData.dwFileAttributes) != 0 )
        {
          v30 = wcscmp(FindFileData.cFileName, &Delimiter);
          if ( v30 != 0 )
            v30 = v30 < 0 ? -1 : 1;
          if ( v30 != 0 )
          {
            v31 = wcscmp(FindFileData.cFileName, L"..");
            if ( v31 != 0 )
              v31 = v31 < 0 ? -1 : 1;
            if ( v31 != 0 )
            {
              v41 = wcslen(FindFileData.cFileName) + wcslen(v24) + 2;
              v32 = (unsigned __int16 *)calloc(v41, 2u);
              if ( v32 != nullptr )
              {
                v33 = v24;
                do
                {
                  v34 = *v33++;
                  *(const unsigned __int16 *)((char *)v33 + (char *)v32 - (char *)v24 - 2) = v34;
                }
                while ( v34 != 0 );
                wcscat(v32, FindFileData.cFileName);
                v35 = v32 - 1;
                do
                {
                  v36 = v35[1];
                  ++v35;
                }
                while ( v36 != 0 );
                v39 = v41;
                wcscpy(v35, L"\\");
                sub_1023A290((int)v32, v39);
                sub_102353C0((int)*a3, (int)v32);
              }
              v21 = a4;
            }
          }
        }
      }
      FindClose(hFindFile);
      v37 = (WCHAR *)lpFileName;
      memset((void *)lpFileName, 0, 2 * wcslen(lpFileName));
      free(v37);
      return 0;
    }
  }
  else
  {
    if ( *a3 != nullptr )
    {
      free(*a3);
      *a3 = nullptr;
    }
    return 1;
  }
}
