int sub_10013BC0()
{
  CHAR *v0; // esi
  CHAR Buffer[1024]; // [esp+8h] [ebp-404h] BYREF
  DWORD VolumeSerialNumber; // [esp+408h] [ebp-4h] BYREF

  v0 = Buffer;
  GetLogicalDriveStringsA(0x400u, Buffer);
  if ( strlen(Buffer) == 0 )
    return 0;
  while ( GetDriveTypeA(v0) != 3
       || !GetVolumeInformationA(v0, nullptr, 0, &VolumeSerialNumber, nullptr, nullptr, nullptr, 0)
       || VolumeSerialNumber == 0 )
  {
    v0 += strlen(v0) + 1;
    if ( strlen(v0) == 0 )
      return 0;
  }
  return sub_10018189(VolumeSerialNumber);
}
