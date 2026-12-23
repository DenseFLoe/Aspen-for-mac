DWORD __cdecl sub_1001A6F6(DWORD nBufferLength, char *Destination)
{
  DWORD CurrentDirectoryW; // edi
  int v3; // ebp
  void *v4; // esi
  WCHAR Buffer[260]; // [esp+10h] [ebp-208h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  CurrentDirectoryW = GetCurrentDirectoryW(nBufferLength, Buffer);
  if ( CurrentDirectoryW == 0 )
    return 0;
  v3 = WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, nullptr, 0, nullptr, nullptr);
  v4 = malloc(v3 + 1);
  if ( v4 == nullptr )
    return 0;
  memset(v4, 0, v3 + 1);
  WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, (LPSTR)v4, v3, nullptr, nullptr);
  strcpy(Destination, (const char *)v4);
  free(v4);
  return CurrentDirectoryW;
}
