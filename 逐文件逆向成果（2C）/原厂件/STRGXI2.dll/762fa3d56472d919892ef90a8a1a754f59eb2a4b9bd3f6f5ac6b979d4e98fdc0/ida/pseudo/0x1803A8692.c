// attributes: thunk
BOOL __stdcall InitializeSecurityDescriptor(PSECURITY_DESCRIPTOR pSecurityDescriptor, DWORD dwRevision)
{
  return __imp_InitializeSecurityDescriptor(pSecurityDescriptor, dwRevision);
}
