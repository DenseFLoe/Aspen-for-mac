int __cdecl sub_10005D69(LPCSTR lpFileName, char a2, char *a3, size_t Count)
{
  int v4; // ebx
  HANDLE FileA; // ebp
  int i; // ecx
  DWORD BytesReturned; // [esp+8h] [ebp-674h] BYREF
  char Source[64]; // [esp+Ch] [ebp-670h] BYREF
  _DWORD InBuffer[140]; // [esp+4Ch] [ebp-630h] BYREF
  int v11[256]; // [esp+27Ch] [ebp-400h] BYREF

  v4 = 0;
  memset(Source, 0, sizeof(Source));
  FileA = CreateFileA(lpFileName, 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA != (HANDLE)-1 )
  {
    memset(InBuffer, 0, 0x22Du);
    InBuffer[0] = 28;
    InBuffer[3] = 10000;
    InBuffer[6] = 529;
    InBuffer[4] = 1770753;
    strncpy((char *)&InBuffer[1], "SCSIDISK", 8u);
    LOBYTE(InBuffer[10]) = a2;
    BYTE2(InBuffer[9]) = -20;
    if ( DeviceIoControl(FileA, 0x4D008u, InBuffer, 0x3Cu, InBuffer, 0x22Du, &BytesReturned, nullptr)
      && BYTE2(InBuffer[24]) != 0 )
    {
      for ( i = 0; i < 256; ++i )
        v11[i] = *((unsigned __int16 *)&InBuffer[11] + i);
      sub_10006C35((int)v11, Source);
      sub_100154B2(Source);
      strncpy(a3, Source, Count);
      a3[Count - 1] = 0;
      v4 = 1;
    }
    CloseHandle(FileA);
  }
  return v4;
}
