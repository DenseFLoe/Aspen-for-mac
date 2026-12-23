char sub_102429B0()
{
  char v0; // bl
  WCHAR *v2; // esi
  LSTATUS v3; // eax
  WCHAR *v4; // ecx
  LSTATUS v5; // edi
  __int16 v6; // ax
  bool v7; // bl
  BYTE Data[4]; // [esp+4h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+8h] [ebp-8h] BYREF
  HKEY hKey; // [esp+Ch] [ebp-4h] BYREF

  v0 = 0;
  if ( sub_10254230(HKEY_CURRENT_USER, (int)&unk_102DAF48, 0, 0xF003Fu, &hKey) != 0 )
    return 1;
  v2 = sub_1023B580();
  if ( v2 != nullptr )
  {
    cbData = 4;
    v3 = RegQueryValueExW(hKey, v2, nullptr, nullptr, Data, &cbData);
    v4 = v2;
    v5 = v3;
    do
      v6 = *v4++;
    while ( v6 != 0 );
    memset(v2, 0, 2 * (v4 - (v2 + 1)));
    free(v2);
    if ( v5 == 0 )
    {
      v7 = *(_DWORD *)Data != 0;
      RegCloseKey(hKey);
      return v7;
    }
    v0 = 1;
  }
  RegCloseKey(hKey);
  return v0;
}
