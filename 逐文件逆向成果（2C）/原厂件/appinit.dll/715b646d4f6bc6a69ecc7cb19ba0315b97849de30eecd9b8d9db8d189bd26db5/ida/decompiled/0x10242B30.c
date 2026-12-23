int sub_10242B30()
{
  unsigned __int16 v0; // di
  WCHAR *v2; // esi
  LSTATUS v3; // ebx
  WCHAR *v4; // eax
  __int16 v5; // cx
  BYTE Data[4]; // [esp+4h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+8h] [ebp-8h] BYREF
  HKEY hKey; // [esp+Ch] [ebp-4h] BYREF

  v0 = 0xFFFFu;
  if ( sub_10254230(HKEY_CURRENT_USER, (int)&unk_102DB008, 0, 0xF003Fu, &hKey) != 0 )
    return 0xFFFF;
  v2 = sub_1023B580();
  if ( v2 != nullptr )
  {
    cbData = 4;
    v3 = RegQueryValueExW(hKey, v2, nullptr, nullptr, Data, &cbData);
    v4 = v2;
    do
      v5 = *v4++;
    while ( v5 != 0 );
    memset(v2, 0, 2 * (v4 - (v2 + 1)));
    free(v2);
    if ( v3 == 0 )
      v0 = *(_WORD *)Data;
  }
  RegCloseKey(hKey);
  return v0;
}
