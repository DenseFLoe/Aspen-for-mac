int __cdecl sub_10004DAF(LPCSTR lpFileName, char *Destination, int a3)
{
  HANDLE FileA; // edi
  _BYTE *v4; // ebx
  int i; // ecx
  DWORD v7; // [esp+10h] [ebp-460h] BYREF
  DWORD BytesReturned; // [esp+14h] [ebp-45Ch] BYREF
  _BYTE OutBuffer[24]; // [esp+18h] [ebp-458h] BYREF
  char Source[64]; // [esp+30h] [ebp-440h] BYREF
  int v11[256]; // [esp+70h] [ebp-400h] BYREF

  v7 = 0;
  BytesReturned = 0;
  *Destination = 0;
  FileA = CreateFileA(lpFileName, 0xC0000000, 7u, nullptr, 3u, 0, nullptr);
  if ( FileA != (HANDLE)-1 )
  {
    memset(OutBuffer, 0, sizeof(OutBuffer));
    if ( DeviceIoControl(FileA, 0x74080u, nullptr, 0, OutBuffer, 0x18u, &BytesReturned, nullptr) )
    {
      v4 = malloc(0x221u);
      if ( v4 == nullptr )
      {
        CloseHandle(FileA);
        return 2;
      }
      v4[10] = -20;
      v7 = 0;
      if ( DeviceIoControl(FileA, 0x7C088u, v4, 0x21u, v4, 0x221u, &v7, nullptr) )
      {
        for ( i = 0; i < 256; ++i )
          v11[i] = *(unsigned __int16 *)&v4[2 * i + 16];
        memset(Source, 0, sizeof(Source));
        sub_10006C35((int)v11, Source);
        sub_100154B2(Source);
        strncpy(Destination, Source, a3 - 1);
        Destination[a3 - 1] = 0;
      }
      free(v4);
    }
    CloseHandle(FileA);
  }
  return 0;
}
