__int64 __fastcall sub_1803271B0(const char *a1, const char *a2, char *a3)
{
  size_t v3; // rax
  unsigned __int8 v5; // [rsp+30h] [rbp-428h]
  const char *Source; // [rsp+38h] [rbp-420h]
  char Str[1024]; // [rsp+40h] [rbp-418h] BYREF

  v5 = 0;
  strcpy(Str, "H");
  strncat(Str, a1, 0x400u);
  strncat(Str, a2, 0x400u);
  if ( strlen(Str) < 0x400 )
  {
    Source = getenv(Str);
    if ( Source != nullptr )
    {
      strncpy(a3, Source, 0x400u);
      v5 = 1;
    }
  }
  if ( v5 == 0 )
  {
    if ( dword_18054D554 == 0 )
    {
      GetModuleFileNameA(nullptr, Filename, 0x104u);
      v3 = strlen(Filename);
      strcpy(&Filename[v3 - 3], "ini");
      dword_18054D554 = 1;
    }
    if ( GetPrivateProfileStringA(a1, a2, &Default, a3, 0x400u, Filename) != 0 )
      return 1;
  }
  return v5;
}
