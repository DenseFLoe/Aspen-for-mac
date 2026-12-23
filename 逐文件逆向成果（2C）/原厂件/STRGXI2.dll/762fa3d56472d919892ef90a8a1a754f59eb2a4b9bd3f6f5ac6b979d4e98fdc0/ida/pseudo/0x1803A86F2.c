// attributes: thunk
BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
{
  return __imp_OpenThreadToken(ThreadHandle, DesiredAccess, OpenAsSelf, TokenHandle);
}
