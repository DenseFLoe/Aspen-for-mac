LSTATUS __cdecl sub_10254290(HKEY hKey, const char *a2, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
{
  const char *v5; // eax
  char *v6; // esi
  LSTATUS Value; // eax
  char *v9; // ecx
  LSTATUS v10; // edi
  __int16 v11; // dx

  v5 = sub_1023AB30(a2);
  v6 = (char *)v5;
  if ( v5 == nullptr )
    return 1;
  Value = RegQueryValueExW(hKey, (LPCWSTR)v5, nullptr, lpType, lpData, lpcbData);
  v9 = v6;
  v10 = Value;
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
