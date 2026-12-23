// Microsoft VisualC 14/net runtime
void __cdecl _Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
