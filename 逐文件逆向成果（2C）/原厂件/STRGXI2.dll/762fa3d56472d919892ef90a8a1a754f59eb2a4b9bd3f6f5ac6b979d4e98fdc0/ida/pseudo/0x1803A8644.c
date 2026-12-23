// attributes: thunk
BOOL __stdcall GetFileInformationByHandle(HANDLE hFile, LPBY_HANDLE_FILE_INFORMATION lpFileInformation)
{
  return __imp_GetFileInformationByHandle(hFile, lpFileInformation);
}
