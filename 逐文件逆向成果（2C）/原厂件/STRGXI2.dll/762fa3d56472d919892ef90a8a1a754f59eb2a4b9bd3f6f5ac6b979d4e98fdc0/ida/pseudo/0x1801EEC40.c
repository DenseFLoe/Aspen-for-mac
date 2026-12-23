__int64 sub_1801EEC40()
{
  CHAR *v0; // rbx
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  DWORD VolumeSerialNumber[4]; // [rsp+40h] [rbp-428h] BYREF
  CHAR Buffer[1024]; // [rsp+50h] [rbp-418h] BYREF

  v0 = Buffer;
  GetLogicalDriveStringsA(0x400u, Buffer);
  v1 = -1;
  do
    ++v1;
  while ( Buffer[v1] != 0 );
  if ( v1 == 0 )
    return 0;
  while ( GetDriveTypeA(v0) != 3
       || !GetVolumeInformationA(v0, nullptr, 0, VolumeSerialNumber, nullptr, nullptr, nullptr, 0)
       || VolumeSerialNumber[0] == 0 )
  {
    v2 = -1;
    do
      ++v2;
    while ( v0[v2] != 0 );
    v0 += v2 + 1;
    v3 = -1;
    do
      ++v3;
    while ( v0[v3] != 0 );
    if ( v3 == 0 )
      return 0;
  }
  return sub_1801E9A50(VolumeSerialNumber[0]);
}
