// attributes: thunk
BOOL __stdcall InitializeCriticalSectionAndSpinCount(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount)
{
  return __imp_InitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
}
