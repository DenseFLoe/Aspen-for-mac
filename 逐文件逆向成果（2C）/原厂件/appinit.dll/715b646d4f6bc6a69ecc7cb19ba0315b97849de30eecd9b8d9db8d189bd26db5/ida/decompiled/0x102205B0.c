char __cdecl sub_102205B0(int *a1)
{
  _DWORD v2[10]; // [esp-18h] [ebp-4A0h] BYREF
  size_t v3; // [esp+10h] [ebp-478h]
  int v4; // [esp+14h] [ebp-474h]
  size_t v6; // [esp+1Ch] [ebp-46Ch]
  size_t v7; // [esp+20h] [ebp-468h]
  size_t v9; // [esp+28h] [ebp-460h]
  size_t v10; // [esp+2Ch] [ebp-45Ch]
  void *v11; // [esp+30h] [ebp-458h]
  size_t v12; // [esp+34h] [ebp-454h]
  size_t v13; // [esp+38h] [ebp-450h]
  size_t Size; // [esp+40h] [ebp-448h]
  size_t v16; // [esp+44h] [ebp-444h]
  _DWORD *v17; // [esp+48h] [ebp-440h]
  _DWORD *v18; // [esp+4Ch] [ebp-43Ch]
  DWORD MemberIndex; // [esp+50h] [ebp-438h]
  DWORD PropertyRegDataType; // [esp+54h] [ebp-434h] BYREF
  DWORD RequiredSize; // [esp+58h] [ebp-430h] BYREF
  HDEVINFO DeviceInfoSet; // [esp+5Ch] [ebp-42Ch]
  _DWORD *v23; // [esp+60h] [ebp-428h] BYREF
  char v24; // [esp+67h] [ebp-421h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [esp+68h] [ebp-420h] BYREF
  BYTE PropertyBuffer[1024]; // [esp+84h] [ebp-404h] BYREF

  v2[7] = v2;
  sub_101F83B0(v2, "SLMLOG: Entering CollectHardwareDevices()");
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  v24 = 0;
  DeviceInfoSet = SetupDiGetClassDevsA(nullptr, nullptr, nullptr, 0x16u);
  if ( DeviceInfoSet != (HDEVINFO)-1 )
  {
    v24 = 1;
    for ( MemberIndex = 0; ; ++MemberIndex )
    {
      DeviceInfoData.cbSize = 28;
      RequiredSize = 0;
      if ( !SetupDiEnumDeviceInfo(DeviceInfoSet, MemberIndex, &DeviceInfoData) )
        break;
      v18 = operator new(0x7Cu);
      if ( v18 != nullptr )
        v17 = sub_10220520(v18);
      else
        v17 = nullptr;
      v23 = v17;
      *((_BYTE *)v17 + 120) = 0;
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             0x16u,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v16 = strlen((const char *)PropertyBuffer);
        Size = v16;
        std::string::assign(v23 + 6, PropertyBuffer, v16);
      }
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             1u,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v11 = v23;
        v13 = strlen((const char *)PropertyBuffer);
        v12 = v13;
        std::string::assign(v23, PropertyBuffer, v13);
      }
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             0,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v10 = strlen((const char *)PropertyBuffer);
        v9 = v10;
        std::string::assign(v23 + 12, PropertyBuffer, v10);
      }
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             0xCu,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v7 = strlen((const char *)PropertyBuffer);
        v6 = v7;
        std::string::assign(v23 + 18, PropertyBuffer, v7);
      }
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             0xFu,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v4 = PropertyBuffer[0];
        *((_BYTE *)v23 + 120) = (PropertyBuffer[0] & 4) != 0;
      }
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             0xBu,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v2[8] = v23 + 24;
        v3 = strlen((const char *)PropertyBuffer);
        v2[9] = v3;
        std::string::assign(v23 + 24, PropertyBuffer, v3);
      }
      sub_102203F0(a1, &v23);
    }
    if ( GetLastError() != 259 )
      v24 = 0;
    SetupDiDestroyDeviceInfoList(DeviceInfoSet);
  }
  v2[6] = v2;
  sub_101F83B0(v2, "SLMLOG: Exiting CollectHardwareDevices()");
  sub_10217C80(v2[0], v2[1], v2[2], v2[3], v2[4]);
  return v24;
}
