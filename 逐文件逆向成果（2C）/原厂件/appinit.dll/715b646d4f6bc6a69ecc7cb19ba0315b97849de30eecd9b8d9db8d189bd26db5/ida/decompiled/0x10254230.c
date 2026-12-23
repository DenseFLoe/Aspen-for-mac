LSTATUS __cdecl sub_10254230(HKEY hKey, const char *a2, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  const char *v5; // eax
  char *v6; // esi
  LSTATUS v8; // eax
  char *v9; // ecx
  LSTATUS v10; // edi
  __int16 v11; // dx

  v5 = sub_1023AB30(a2);
  v6 = (char *)v5;
  if ( v5 == nullptr )
    return 1;
  v8 = RegOpenKeyExW(hKey, (LPCWSTR)v5, ulOptions, samDesired, phkResult);
  v9 = v6;
  v10 = v8;
  do
  {
    v11 = *(_WORD *)v9;
    v9 += 2;
  }
  while ( v11 != 0 );
  memset(v6, 0, 2 * ((v9 - (v6 + 2)) >> 1));
  free(v6);
  return v10;
}
