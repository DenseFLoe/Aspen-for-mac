// attributes: thunk
LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  return __imp_RegSetKeySecurity(hKey, SecurityInformation, pSecurityDescriptor);
}
