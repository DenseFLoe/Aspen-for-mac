// attributes: thunk
NTSTATUS __stdcall LsaOpenPolicy(
        PLSA_UNICODE_STRING SystemName,
        PLSA_OBJECT_ATTRIBUTES ObjectAttributes,
        ACCESS_MASK DesiredAccess,
        PLSA_HANDLE PolicyHandle)
{
  return __imp_LsaOpenPolicy(SystemName, ObjectAttributes, DesiredAccess, PolicyHandle);
}
