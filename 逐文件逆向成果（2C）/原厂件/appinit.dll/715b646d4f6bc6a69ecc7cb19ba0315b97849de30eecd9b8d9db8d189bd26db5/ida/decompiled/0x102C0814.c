HMODULE __cdecl try_get_first_available_module(_DWORD *a1, _DWORD *a2)
{
  HMODULE Library; // esi
  const WCHAR *v4; // ebx
  volatile __int32 *v6; // [esp+Ch] [ebp-4h]

  while ( 1 )
  {
    if ( a1 == a2 )
      return nullptr;
    Library = (HMODULE)module_handles[*a1];
    v6 = &module_handles[*a1];
    if ( Library == nullptr )
      break;
    if ( Library != (HMODULE)-1 )
      return Library;
LABEL_16:
    ++a1;
  }
  v4 = (&`anonymous namespace'::module_names)[*a1];
  Library = LoadLibraryExW(v4, nullptr, 0x800u);
  if ( Library == nullptr )
  {
    Library = GetLastError() != 87 || wcsncmp(v4, L"api-ms-", 7u) == 0 || wcsncmp(v4, L"ext-ms-", 7u) == 0
            ? nullptr
            : LoadLibraryExW(v4, nullptr, 0);
    if ( Library == nullptr )
    {
      _InterlockedExchange(v6, -1);
      goto LABEL_16;
    }
  }
  if ( _InterlockedExchange(v6, (__int32)Library) != 0 )
    FreeLibrary(Library);
  return Library;
}
