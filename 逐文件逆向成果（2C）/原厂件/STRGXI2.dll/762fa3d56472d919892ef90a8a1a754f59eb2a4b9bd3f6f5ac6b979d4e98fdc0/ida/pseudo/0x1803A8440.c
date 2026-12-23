// attributes: thunk
BOOL __stdcall VerifyVersionInfoA(
        LPOSVERSIONINFOEXA lpVersionInformation,
        DWORD dwTypeMask,
        DWORDLONG dwlConditionMask)
{
  return __imp_VerifyVersionInfoA(lpVersionInformation, dwTypeMask, dwlConditionMask);
}
