// attributes: thunk
BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  return __imp_GetFileAttributesExW(lpFileName, fInfoLevelId, lpFileInformation);
}
