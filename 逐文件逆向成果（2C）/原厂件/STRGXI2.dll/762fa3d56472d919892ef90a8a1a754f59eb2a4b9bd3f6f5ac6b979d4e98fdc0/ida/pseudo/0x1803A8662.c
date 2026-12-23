// attributes: thunk
BOOL __stdcall SetEnvironmentVariableW(LPCWSTR lpName, LPCWSTR lpValue)
{
  return __imp_SetEnvironmentVariableW(lpName, lpValue);
}
