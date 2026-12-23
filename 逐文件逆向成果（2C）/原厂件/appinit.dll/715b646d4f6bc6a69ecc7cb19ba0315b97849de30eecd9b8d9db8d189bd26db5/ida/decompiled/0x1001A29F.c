DWORD __cdecl sub_1001A29F(HMODULE hModule, char *Destination)
{
  DWORD ModuleFileNameW; // edi
  int v3; // ebp
  void *v4; // esi
  WCHAR Filename[262]; // [esp+10h] [ebp-20Ch] BYREF

  memset(Filename, 0, 522);
  ModuleFileNameW = GetModuleFileNameW(hModule, Filename, 0x104u);
  if ( ModuleFileNameW == 0 )
    return 0;
  v3 = WideCharToMultiByte(0xFDE9u, 0, Filename, 260, nullptr, 0, nullptr, nullptr);
  v4 = malloc(v3 + 1);
  if ( v4 == nullptr )
    return 0;
  memset(v4, 0, v3 + 1);
  WideCharToMultiByte(0xFDE9u, 0, Filename, 260, (LPSTR)v4, v3, nullptr, nullptr);
  strcpy(Destination, (const char *)v4);
  free(v4);
  return ModuleFileNameW;
}
