__int64 __fastcall sub_18002A0A0(DWORD *a1)
{
  CHAR *v2; // rbx
  DWORD v3; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  DWORD VolumeSerialNumber; // [rsp+40h] [rbp-848h] BYREF
  int v9; // [rsp+44h] [rbp-844h] BYREF
  CHAR RootPathName[4]; // [rsp+48h] [rbp-840h] BYREF
  char v11; // [rsp+4Ch] [rbp-83Ch]
  CHAR Buffer[1024]; // [rsp+50h] [rbp-838h] BYREF
  char Source[1056]; // [rsp+450h] [rbp-438h] BYREF

  v2 = Buffer;
  v9 = 1040;
  VolumeSerialNumber = 0;
  if ( a1 != nullptr )
  {
    memset(Source, 0, 0x412u);
    *(_DWORD *)RootPathName = 0;
    v11 = 0;
    memset(Buffer, 0, sizeof(Buffer));
    if ( (unsigned int)sub_18002FFB0(Source, &v9, 24) == 0
      || (v9 = 1040, (unsigned int)sub_18002FFB0(Source, &v9, 25) == 0) )
    {
      strncpy(RootPathName, Source, 3u);
      if ( GetDriveTypeA(RootPathName) == 3
        && GetVolumeInformationA(RootPathName, nullptr, 0, &VolumeSerialNumber, nullptr, nullptr, nullptr, 0) )
      {
        v3 = VolumeSerialNumber;
        if ( VolumeSerialNumber != 0 )
        {
LABEL_7:
          *a1 = v3;
          return 0;
        }
      }
    }
    GetLogicalDriveStringsA(0x400u, Buffer);
    v5 = -1;
    do
      ++v5;
    while ( Buffer[v5] != 0 );
    if ( v5 != 0 )
    {
      while ( 1 )
      {
        if ( GetDriveTypeA(v2) == 3
          && GetVolumeInformationA(v2, nullptr, 0, &VolumeSerialNumber, nullptr, nullptr, nullptr, 0) )
        {
          v3 = VolumeSerialNumber;
          if ( VolumeSerialNumber != 0 )
            break;
        }
        v6 = -1;
        do
          ++v6;
        while ( v2[v6] != 0 );
        v2 += v6 + 1;
        v7 = -1;
        do
          ++v7;
        while ( v2[v7] != 0 );
        if ( v7 == 0 )
          return 4294967294LL;
      }
      goto LABEL_7;
    }
  }
  return 4294967294LL;
}
