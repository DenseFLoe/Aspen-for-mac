// attributes: thunk
BOOL __stdcall SetFileSecurityW(
        LPCWSTR lpFileName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  return __imp_SetFileSecurityW(lpFileName, SecurityInformation, pSecurityDescriptor);
}
