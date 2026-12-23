// attributes: thunk
BOOL __stdcall SetupDiGetDeviceRegistryPropertyA(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DWORD Property,
        PDWORD PropertyRegDataType,
        PBYTE PropertyBuffer,
        DWORD PropertyBufferSize,
        PDWORD RequiredSize)
{
  return __imp_SetupDiGetDeviceRegistryPropertyA(
           DeviceInfoSet,
           DeviceInfoData,
           Property,
           PropertyRegDataType,
           PropertyBuffer,
           PropertyBufferSize,
           RequiredSize);
}
