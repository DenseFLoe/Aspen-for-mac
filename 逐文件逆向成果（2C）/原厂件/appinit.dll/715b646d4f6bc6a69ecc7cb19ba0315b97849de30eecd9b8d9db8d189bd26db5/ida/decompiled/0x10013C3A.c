int __cdecl sub_10013C3A(DWORD *a1)
{
  CHAR *v1; // esi
  DWORD v2; // eax
  size_t i; // eax
  char Source[1044]; // [esp+Ch] [ebp-824h] BYREF
  CHAR Buffer[1024]; // [esp+420h] [ebp-410h] BYREF
  CHAR RootPathName[8]; // [esp+820h] [ebp-10h] BYREF
  int v8; // [esp+828h] [ebp-8h] BYREF
  DWORD VolumeSerialNumber; // [esp+82Ch] [ebp-4h] BYREF

  VolumeSerialNumber = 0;
  v1 = Buffer;
  v8 = 1040;
  if ( a1 != nullptr )
  {
    memset(Source, 0, 0x412u);
    memset(RootPathName, 0, 5u);
    memset(Buffer, 0, sizeof(Buffer));
    if ( sub_1001AA9C(Source, (int)&v8, 24) == 0 || (v8 = 1040, sub_1001AA9C(Source, (int)&v8, 25) == 0) )
    {
      strncpy(RootPathName, Source, 3u);
      if ( GetDriveTypeA(RootPathName) == 3
        && GetVolumeInformationA(RootPathName, nullptr, 0, &VolumeSerialNumber, nullptr, nullptr, nullptr, 0) )
      {
        v2 = VolumeSerialNumber;
        if ( VolumeSerialNumber != 0 )
        {
LABEL_7:
          *a1 = v2;
          return 0;
        }
      }
    }
    GetLogicalDriveStringsA(0x400u, Buffer);
    for ( i = strlen(Buffer); i != 0; i = strlen(v1) )
    {
      if ( GetDriveTypeA(v1) == 3
        && GetVolumeInformationA(v1, nullptr, 0, &VolumeSerialNumber, nullptr, nullptr, nullptr, 0) )
      {
        v2 = VolumeSerialNumber;
        if ( VolumeSerialNumber != 0 )
          goto LABEL_7;
      }
      v1 += strlen(v1) + 1;
    }
  }
  return -2;
}
