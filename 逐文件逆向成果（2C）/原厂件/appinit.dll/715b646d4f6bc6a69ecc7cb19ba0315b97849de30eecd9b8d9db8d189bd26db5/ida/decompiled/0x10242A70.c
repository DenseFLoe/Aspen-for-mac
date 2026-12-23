int sub_10242A70()
{
  int v1; // esi
  WCHAR *v2; // edi
  LSTATUS v3; // eax
  WCHAR *v4; // ecx
  LSTATUS v5; // esi
  __int16 v6; // ax
  bool v7; // zf
  BYTE Data[4]; // [esp+0h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+4h] [ebp-8h] BYREF
  HKEY hKey; // [esp+8h] [ebp-4h] BYREF

  if ( sub_10254230(HKEY_CURRENT_USER, (int)&unk_102DAF74, 0, 0xF003Fu, &hKey) != 0 )
    return 2;
  v1 = 2;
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
    v7 = v5 == 0;
    v1 = *(_DWORD *)Data;
    if ( !v7 )
      v1 = 2;
  }
  RegCloseKey(hKey);
  return v1;
}
