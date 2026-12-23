void sub_1023D0A0()
{
  char *v0; // esi
  DWORD FullPathNameW; // eax
  DWORD v2; // edi
  const char *v3; // eax
  char *v4; // edi
  char *v5; // ecx
  __int16 v6; // ax
  char *v7; // ecx
  __int16 v8; // ax

  if ( sub_1023BB50("NeuyM~o||Dg}bZol}n~", "<") )
  {
    v0 = (char *)sub_1023AB30("A`yIlyxnRcot#etj");
    if ( v0 != nullptr )
    {
      if ( lpBuffer != nullptr )
      {
        memset(lpBuffer, 0, 2 * wcslen(lpBuffer));
        free(lpBuffer);
        lpBuffer = nullptr;
      }
      FullPathNameW = GetFullPathNameW((LPCWSTR)v0, 0, nullptr, nullptr);
      v2 = FullPathNameW;
      if ( FullPathNameW != 0 )
      {
        lpBuffer = (LPWSTR)malloc(2 * FullPathNameW + 2);
        GetFullPathNameW((LPCWSTR)v0, v2 + 1, lpBuffer, nullptr);
        if ( lpBuffer != nullptr )
        {
          byte_103D7430 = 1;
          if ( dword_103D7484 == nullptr )
            dword_103D7484 = CreateMutexW(nullptr, false, L"mLogFileMutex");
        }
      }
    }
    if ( byte_103D7430 != 0 )
    {
      v3 = sub_1023AB30(aZ_1);
      v4 = (char *)v3;
      if ( v3 != nullptr )
      {
        sub_1023D390(0, "x", v3);
        v5 = v4;
        do
        {
          v6 = *(_WORD *)v5;
          v5 += 2;
        }
        while ( v6 != 0 );
        memset(v4, 0, 2 * ((v5 - (v4 + 2)) >> 1));
        free(v4);
      }
    }
    if ( v0 != nullptr )
    {
      v7 = v0;
      do
      {
        v8 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v8 != 0 );
      memset(v0, 0, 2 * ((v7 - (v0 + 2)) >> 1));
      free(v0);
    }
  }
}
