const char *__cdecl sub_10254570(const char *a1)
{
  const char *result; // eax
  WCHAR *v2; // esi
  HKEY v3; // edi
  WCHAR *v4; // ecx
  __int16 v5; // ax
  DWORD dwDisposition; // [esp+4h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  result = sub_1023AB30(a1);
  v2 = (WCHAR *)result;
  if ( result != nullptr )
  {
    phkResult = nullptr;
    if ( RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)result, 0, 0xF003Fu, &phkResult) != 0
      && RegCreateKeyExW(HKEY_CURRENT_USER, v2, 0, nullptr, 0, 0xF003Fu, nullptr, &phkResult, &dwDisposition) != 0 )
    {
      v3 = nullptr;
    }
    else
    {
      v3 = phkResult;
    }
    v4 = v2;
    do
      v5 = *v4++;
    while ( v5 != 0 );
    memset(v2, 0, 2 * (v4 - (v2 + 1)));
    free(v2);
    return (const char *)v3;
  }
  return result;
}
