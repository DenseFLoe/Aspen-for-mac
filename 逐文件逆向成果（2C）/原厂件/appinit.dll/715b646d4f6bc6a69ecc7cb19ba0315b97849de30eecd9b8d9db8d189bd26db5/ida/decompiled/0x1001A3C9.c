DWORD __cdecl sub_1001A3C9(LPCCH lpMultiByteStr)
{
  DWORD NamedSecurityInfoW; // esi
  int v2; // ebx
  wchar_t *v3; // edi
  WCHAR pObjectName[260]; // [esp+Ch] [ebp-420h] BYREF
  wchar_t Dir[260]; // [esp+214h] [ebp-218h] BYREF
  wchar_t Drive; // [esp+41Ch] [ebp-10h] BYREF
  int v8; // [esp+41Eh] [ebp-Eh]
  PACL ppDacl; // [esp+424h] [ebp-8h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+428h] [ebp-4h] BYREF

  memset(pObjectName, 0, sizeof(pObjectName));
  ppDacl = nullptr;
  ppSecurityDescriptor = nullptr;
  memset(Dir, 0, sizeof(Dir));
  NamedSecurityInfoW = 0xFFFFFFFF;
  Drive = 0;
  v8 = 0;
  v2 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  v3 = (wchar_t *)malloc(2 * v2 + 2);
  if ( v3 != nullptr )
  {
    wmemset(v3, 0, v2 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v3, v2) != 0 )
    {
      _splitpath_0((const char *)v3, (char *)&Drive, (char *)Dir, nullptr, nullptr);
      _wmakepath(pObjectName, &Drive, Dir, nullptr, nullptr);
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             pObjectName,
                             SE_FILE_OBJECT,
                             4u,
                             nullptr,
                             nullptr,
                             &ppDacl,
                             nullptr,
                             &ppSecurityDescriptor);
      if ( NamedSecurityInfoW == 0 )
        NamedSecurityInfoW = SetNamedSecurityInfoW(v3, SE_FILE_OBJECT, 4u, nullptr, nullptr, ppDacl, nullptr);
    }
  }
  if ( ppSecurityDescriptor != nullptr )
    LocalFree(ppSecurityDescriptor);
  if ( v3 != nullptr )
    free(v3);
  return NamedSecurityInfoW;
}
