char __cdecl sub_10223990(LPCSTR lpAppName, LPCSTR lpKeyName, LPSTR lpReturnedString)
{
  size_t v3; // eax
  const char *Source; // [esp+0h] [ebp-40Ch]
  char v6; // [esp+7h] [ebp-405h]
  char Destination[1024]; // [esp+8h] [ebp-404h] BYREF

  v6 = 0;
  strcpy(Destination, "H");
  strcat_s(Destination, 0x400u, lpAppName);
  strcat_s(Destination, 0x400u, lpAppName);
  if ( strlen(Destination) < 0x400 )
  {
    Source = getenv(Destination);
    if ( Source != nullptr )
    {
      strncpy(lpReturnedString, Source, 0x400u);
      v6 = 1;
    }
  }
  if ( v6 == 0 )
  {
    if ( dword_104101E8 == 0 )
    {
      GetModuleFileNameA(nullptr, Filename, 0x104u);
      v3 = strlen(Filename);
      strcpy(&byte_104101ED[v3], "ini");
      dword_104101E8 = 1;
    }
    if ( GetPrivateProfileStringA(lpAppName, lpKeyName, &byte_102D48B1, lpReturnedString, 0x400u, Filename) != 0 )
      return 1;
  }
  return v6;
}
