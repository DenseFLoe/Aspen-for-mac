void __cdecl sub_1025D4E0(int a1, LPCWSTR lpValueName, LPCWSTR lpSubKey, HKEY hKey, int a5)
{
  wchar_t *v5; // eax
  wchar_t *v6; // esi
  char *v7; // ecx
  char *v8; // edx
  __int16 v9; // ax
  _DWORD *v10; // eax
  __int16 v11; // ax

  v5 = (wchar_t *)sub_102559D0(lpValueName, lpSubKey, hKey);
  v6 = v5;
  if ( v5 != nullptr )
  {
    if ( sub_10256F10(v5) )
    {
      v10 = calloc(0x14u, 1u);
      if ( v10 != nullptr )
      {
        *v10 = v6;
        v10[4] = a5;
        sub_102353C0(a1, (int)v10);
        return;
      }
      v7 = (char *)v6;
      v8 = (char *)(v6 + 1);
      do
      {
        v11 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v11 != 0 );
    }
    else
    {
      v7 = (char *)v6;
      v8 = (char *)(v6 + 1);
      do
      {
        v9 = *(_WORD *)v7;
        v7 += 2;
      }
      while ( v9 != 0 );
    }
    memset(v6, 0, 2 * ((v7 - v8) >> 1));
    free(v6);
  }
}
