// attributes: thunk
BOOL __stdcall TryEnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  return __imp_TryEnterCriticalSection(lpCriticalSection);
}
