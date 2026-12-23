// attributes: thunk
BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
{
  return __imp_LookupPrivilegeValueA(lpSystemName, lpName, lpLuid);
}
