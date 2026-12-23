// attributes: thunk
BOOL __stdcall ImpersonateLoggedOnUser(HANDLE hToken)
{
  return __imp_ImpersonateLoggedOnUser(hToken);
}
