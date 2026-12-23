// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180320880(__int64 a1)
{
  unsigned __int8 v2; // [rsp+40h] [rbp-538h]
  DWORD RequiredSize; // [rsp+44h] [rbp-534h] BYREF
  DWORD PropertyRegDataType; // [rsp+48h] [rbp-530h] BYREF
  HDEVINFO DeviceInfoSet; // [rsp+50h] [rbp-528h]
  _BYTE *v6; // [rsp+58h] [rbp-520h] BYREF
  DWORD MemberIndex; // [rsp+60h] [rbp-518h]
  int v8; // [rsp+64h] [rbp-514h]
  _QWORD *v9; // [rsp+68h] [rbp-510h]
  unsigned __int64 v10; // [rsp+70h] [rbp-508h]
  unsigned __int64 v11; // [rsp+78h] [rbp-500h]
  unsigned __int64 v12; // [rsp+80h] [rbp-4F8h]
  unsigned __int64 v13; // [rsp+88h] [rbp-4F0h]
  _QWORD *v14; // [rsp+90h] [rbp-4E8h]
  unsigned __int64 v15; // [rsp+98h] [rbp-4E0h]
  _BYTE *v16; // [rsp+A0h] [rbp-4D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+A8h] [rbp-4D0h]
  _BYTE *v18; // [rsp+B0h] [rbp-4C8h]
  _QWORD *v19; // [rsp+B8h] [rbp-4C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+C0h] [rbp-4B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+C8h] [rbp-4B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+D0h] [rbp-4A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+D8h] [rbp-4A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+E0h] [rbp-498h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+E8h] [rbp-490h]
  __int64 v26; // [rsp+F0h] [rbp-488h]
  _BYTE v27[32]; // [rsp+F8h] [rbp-480h] BYREF
  _BYTE v28[32]; // [rsp+118h] [rbp-460h] BYREF
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+138h] [rbp-440h] BYREF
  BYTE PropertyBuffer[1024]; // [rsp+160h] [rbp-418h] BYREF

  v26 = -2;
  v16 = v27;
  v22 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
          "SLMLOG: Entering CollectHardwareDevices()");
  sub_1802E9DE0(v22);
  v2 = 0;
  DeviceInfoSet = SetupDiGetClassDevsA(nullptr, nullptr, nullptr, 0x16u);
  if ( DeviceInfoSet != (HDEVINFO)-1LL )
  {
    v2 = 1;
    for ( MemberIndex = 0; ; ++MemberIndex )
    {
      DeviceInfoData.cbSize = 32;
      RequiredSize = 0;
      if ( !SetupDiEnumDeviceInfo(DeviceInfoSet, MemberIndex, &DeviceInfoData) )
        break;
      v14 = operator new(0xA8u);
      if ( v14 != nullptr )
        v9 = sub_180320720(v14);
      else
        v9 = nullptr;
      v19 = v9;
      v6 = v9;
      *((_BYTE *)v9 + 160) = 0;
      if ( SetupDiGetDeviceRegistryPropertyA(
             DeviceInfoSet,
             &DeviceInfoData,
             0x16u,
             &PropertyRegDataType,
             PropertyBuffer,
             0x400u,
             &RequiredSize) )
      {
        v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v6 + 32);
        if ( PropertyBuffer[0] != 0 )
          v12 = strlen((const char *)PropertyBuffer);
        else
          v12 = 0;
        std::string::assign(v23, (const char *)PropertyBuffer, v12);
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
        v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6;
        if ( PropertyBuffer[0] != 0 )
          v10 = strlen((const char *)PropertyBuffer);
        else
          v10 = 0;
        std::string::assign(v21, (const char *)PropertyBuffer, v10);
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
        v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v6 + 64);
        if ( PropertyBuffer[0] != 0 )
          v11 = strlen((const char *)PropertyBuffer);
        else
          v11 = 0;
        std::string::assign(v25, (const char *)PropertyBuffer, v11);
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
        v24 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v6 + 96);
        if ( PropertyBuffer[0] != 0 )
          v13 = strlen((const char *)PropertyBuffer);
        else
          v13 = 0;
        std::string::assign(v24, (const char *)PropertyBuffer, v13);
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
        v8 = PropertyBuffer[0];
        v6[160] = (PropertyBuffer[0] & 4) != 0;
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
        v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v6 + 128);
        if ( PropertyBuffer[0] != 0 )
          v15 = strlen((const char *)PropertyBuffer);
        else
          v15 = 0;
        std::string::assign(v17, (const char *)PropertyBuffer, v15);
      }
      sub_1803245D0(a1, &v6);
    }
    if ( GetLastError() != 259 )
      v2 = 0;
    SetupDiDestroyDeviceInfoList(DeviceInfoSet);
  }
  v18 = v28;
  v20 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
          "SLMLOG: Exiting CollectHardwareDevices()");
  sub_1802E9DE0(v20);
  return v2;
}
