int __stdcall sub_1028E7C0(wchar_t *Source, const wchar_t *a2, wchar_t *a3, rsize_t SizeInWords, int a5)
{
  void *v5; // edi
  void *v6; // eax
  void *v7; // esi
  wchar_t *v8; // eax
  unsigned __int16 *v9; // eax
  HANDLE FirstFileW; // ebx
  int v11; // ebx
  const unsigned __int16 *v12; // eax
  const unsigned __int16 *v13; // eax
  wchar_t *v14; // eax
  wchar_t *v16; // eax
  int v17; // [esp+Ch] [ebp-268h]
  HANDLE hFindFile; // [esp+18h] [ebp-25Ch]
  struct _WIN32_FIND_DATAW FindFileData; // [esp+20h] [ebp-254h] BYREF

  v17 = 0;
  v5 = malloc(0x2200u);
  v6 = malloc(0x2200u);
  v7 = v6;
  if ( v5 == nullptr )
  {
    if ( v6 != nullptr )
      free(v6);
    return 0;
  }
  if ( v6 == nullptr )
  {
    free(v5);
    return 0;
  }
  memset(v5, 0, 0x2200u);
  memset(v7, 0, 0x2200u);
  if ( !sub_1027ACC0((wchar_t *)v5, 0x10FFu, Source) )
    return 0;
  v8 = (wchar_t *)sub_1027A5B0();
  if ( !sub_1027ABF0((wchar_t *)v5, 0x10FFu, v8) )
    return 0;
  v9 = sub_1027A5C0();
  if ( !sub_1027ABF0((wchar_t *)v5, 0x10FFu, v9) )
    return 0;
  FirstFileW = FindFirstFileW((LPCWSTR)v5, &FindFileData);
  if ( FirstFileW == (HANDLE)-1 )
    goto LABEL_26;
  do
  {
    if ( FindFileData.dwFileAttributes != 16 && _wcsicmp(FindFileData.cFileName, a2) == 0 )
    {
      sub_1027ACC0(a3, SizeInWords, Source);
      v16 = (wchar_t *)sub_1027A5B0();
      if ( sub_1027ABF0(a3, SizeInWords, v16) && sub_1027ABF0(a3, SizeInWords, FindFileData.cFileName) )
      {
        FindClose(FirstFileW);
        free(v5);
        free(v7);
        return 1;
      }
      FindClose(FirstFileW);
LABEL_26:
      free(v5);
      free(v7);
      return 0;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  if ( a5 == 1 )
  {
    hFindFile = FindFirstFileW((LPCWSTR)v5, &FindFileData);
    v11 = 0;
    while ( 1 )
    {
      v12 = sub_1027A590();
      if ( !sub_1027A540(FindFileData.cFileName, v12) )
      {
        v13 = sub_1027A5A0();
        if ( !sub_1027A540(FindFileData.cFileName, v13) && (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          sub_1027ACC0((wchar_t *)v7, 0x10FFu, Source);
          v14 = (wchar_t *)sub_1027A5B0();
          if ( !sub_1027ABF0((wchar_t *)v7, 0x10FFu, v14)
            || !sub_1027ABF0((wchar_t *)v7, 0x10FFu, FindFileData.cFileName) )
          {
            FindClose(hFindFile);
            free(v5);
            free(v7);
            return 0;
          }
          v11 = sub_1028E7C0((wchar_t *)v7, (int)a2, (int)a3, SizeInWords, 1);
          v17 = v11;
        }
      }
      if ( !FindNextFileW(hFindFile, &FindFileData) || v11 != 0 )
      {
        FindClose(hFindFile);
        break;
      }
    }
  }
  free(v5);
  free(v7);
  return v17;
}
