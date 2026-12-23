int __cdecl sub_10004EE2(LPCSTR lpFileName, char *Destination)
{
  int v2; // esi
  HANDLE FileA; // edi
  _DWORD OutBuffer[2500]; // [esp+Ch] [ebp-2738h] BYREF
  char Source[128]; // [esp+271Ch] [ebp-28h] BYREF
  _DWORD InBuffer[3]; // [esp+279Ch] [ebp+58h] BYREF
  DWORD BytesReturned; // [esp+27A8h] [ebp+64h] BYREF
  int v9; // [esp+27ACh] [ebp+68h] BYREF

  v2 = 1;
  BytesReturned = 0;
  memset(OutBuffer, 0, sizeof(OutBuffer));
  memset(Source, 0, sizeof(Source));
  v9 = 0;
  sub_1001B308(&v9);
  FileA = CreateFileA(lpFileName, 0, 3u, nullptr, 3u, 0, nullptr);
  if ( FileA != (HANDLE)-1 )
  {
    memset(InBuffer, 0, sizeof(InBuffer));
    InBuffer[0] = 0;
    InBuffer[1] = 0;
    memset(OutBuffer, 0, sizeof(OutBuffer));
    if ( DeviceIoControl(FileA, 0x2D1400u, InBuffer, 0xCu, OutBuffer, 0x2710u, &BytesReturned, nullptr) )
    {
      if ( (v9 & 2) != 0 )
        sub_10007092(OutBuffer, OutBuffer[6], 0, Source);
      else
        sub_10007092(OutBuffer, OutBuffer[6], 1, Source);
      sub_100154B2(Source);
      strcpy(Destination, Source);
      v2 = 0;
    }
    CloseHandle(FileA);
  }
  return v2;
}
