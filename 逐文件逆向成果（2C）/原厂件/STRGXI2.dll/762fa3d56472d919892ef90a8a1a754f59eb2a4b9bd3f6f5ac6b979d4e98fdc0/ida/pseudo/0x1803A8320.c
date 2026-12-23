// attributes: thunk
BOOL __stdcall GetVolumeInformationA(
        LPCSTR lpRootPathName,
        LPSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  return __imp_GetVolumeInformationA(
           lpRootPathName,
           lpVolumeNameBuffer,
           nVolumeNameSize,
           lpVolumeSerialNumber,
           lpMaximumComponentLength,
           lpFileSystemFlags,
           lpFileSystemNameBuffer,
           nFileSystemNameSize);
}
