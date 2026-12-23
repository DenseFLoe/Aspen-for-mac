int __cdecl sub_10062240(LPCSTR lpString2)
{
  int v1; // ebx
  BYTE *v2; // edi
  const CHAR *v3; // esi
  int v4; // eax
  bool v5; // zf
  HKEY phkResult; // [esp+8h] [ebp-10h] BYREF
  DWORD cbData; // [esp+Ch] [ebp-Ch] BYREF
  DWORD Type; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h]

  v1 = 0;
  v10 = 0;
  phkResult = nullptr;
  Type = 0;
  cbData = 0;
  if ( RegOpenKeyA(HKEY_LOCAL_MACHINE, "System\\CurrentControlSet\\Control\\ProductOptions", &phkResult) == 0
    && RegQueryValueExA(phkResult, "ProductSuite", nullptr, &Type, nullptr, &cbData) == 0
    && cbData != 0 )
  {
    v2 = (BYTE *)LocalAlloc(0x40u, cbData);
    if ( v2 != nullptr )
    {
      if ( RegQueryValueExA(phkResult, "ProductSuite", nullptr, &Type, v2, &cbData) == 0 && Type == 7 )
      {
        v3 = (const CHAR *)v2;
        if ( *v2 != 0 )
        {
          while ( lstrcmpA(v3, lpString2) != 0 )
          {
            v4 = lstrlenA(v3);
            v5 = v3[v4 + 1] == 0;
            v3 += v4 + 1;
            if ( v5 )
              goto LABEL_12;
          }
          v10 = 1;
        }
      }
LABEL_12:
      LocalFree(v2);
      v1 = v10;
    }
  }
  if ( phkResult != nullptr )
    RegCloseKey(phkResult);
  return v1;
}
