// attributes: thunk
NTSTATUS __stdcall LsaQueryInformationPolicy(
        LSA_HANDLE PolicyHandle,
        POLICY_INFORMATION_CLASS InformationClass,
        PVOID *Buffer)
{
  return __imp_LsaQueryInformationPolicy(PolicyHandle, InformationClass, Buffer);
}
