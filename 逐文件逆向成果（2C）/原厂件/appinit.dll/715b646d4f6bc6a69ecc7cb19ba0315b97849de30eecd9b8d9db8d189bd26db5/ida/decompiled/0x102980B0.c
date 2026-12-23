BOOL __cdecl _Mtxinit(LPCRITICAL_SECTION lpCriticalSection)
{
  return InitializeCriticalSectionEx(lpCriticalSection, 0xFA0u, 0);
}
