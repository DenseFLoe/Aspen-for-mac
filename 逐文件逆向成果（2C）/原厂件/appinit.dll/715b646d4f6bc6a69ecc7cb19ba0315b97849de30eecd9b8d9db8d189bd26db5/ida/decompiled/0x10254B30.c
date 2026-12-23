void *sub_10254B30()
{
  _DWORD *v0; // eax
  void *v1; // ebx
  void (__stdcall *v2)(HKEY); // esi
  DWORD i; // edi
  size_t v4; // ebx
  wchar_t *v5; // eax
  wchar_t *v6; // esi
  wchar_t *v7; // eax
  wchar_t *v8; // ecx
  __int16 v9; // ax
  wchar_t Destination[256]; // [esp+4h] [ebp-638h] BYREF
  WCHAR Class[260]; // [esp+204h] [ebp-438h] BYREF
  WCHAR Name[256]; // [esp+40Ch] [ebp-230h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+60Ch] [ebp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+614h] [ebp-28h] BYREF
  DWORD cbMaxClassLen; // [esp+618h] [ebp-24h] BYREF
  DWORD cValues; // [esp+61Ch] [ebp-20h] BYREF
  DWORD cbMaxValueNameLen; // [esp+620h] [ebp-1Ch] BYREF
  DWORD cbMaxValueLen; // [esp+624h] [ebp-18h] BYREF
  DWORD cbSecurityDescriptor; // [esp+628h] [ebp-14h] BYREF
  DWORD cchName; // [esp+62Ch] [ebp-10h] BYREF
  DWORD cchClass; // [esp+630h] [ebp-Ch] BYREF
  _DWORD *v23; // [esp+634h] [ebp-8h]
  DWORD cSubKeys; // [esp+638h] [ebp-4h] BYREF

  v0 = malloc(0x10u);
  v1 = v0;
  v23 = v0;
  if ( v0 == nullptr )
    return v1;
  if ( sub_10235970(v0) == 0 )
  {
    free(v1);
    return nullptr;
  }
  memset(Class, 0, sizeof(Class));
  cchClass = 260;
  cSubKeys = 0;
  if ( RegQueryInfoKeyW(
         HKEY_USERS,
         Class,
         &cchClass,
         nullptr,
         &cSubKeys,
         &cbMaxSubKeyLen,
         &cbMaxClassLen,
         &cValues,
         &cbMaxValueNameLen,
         &cbMaxValueLen,
         &cbSecurityDescriptor,
         &ftLastWriteTime) != 0 )
    return v1;
  v2 = (void (__stdcall *)(HKEY))RegCloseKey;
  if ( cSubKeys != 0 )
  {
    for ( i = 0; i < cSubKeys; ++i )
    {
      cchName = 255;
      if ( RegEnumKeyExW(HKEY_USERS, i, Name, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime) == 0 )
      {
        wcscpy_s(Destination, 0xFFu, Name);
        v4 = wcslen(Name) + 1;
        v5 = (wchar_t *)calloc(v4, 2u);
        v6 = v5;
        if ( v5 != nullptr )
        {
          *v5 = 48;
          wcscpy_s(v5, v4, Name);
          v7 = _wcsdup(v6);
          v1 = v23;
          sub_102353C0((int)v23, (int)v7);
          v8 = v6;
          do
            v9 = *v8++;
          while ( v9 != 0 );
          memset(v6, 0, 2 * (v8 - (v6 + 1)));
          free(v6);
        }
        else
        {
          v1 = v23;
        }
        v2 = (void (__stdcall *)(HKEY))RegCloseKey;
        RegCloseKey(HKEY_USERS);
      }
    }
  }
  v2(HKEY_USERS);
  return v1;
}
