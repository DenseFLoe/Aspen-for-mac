// attributes: thunk
HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  return __imp_CreateEventA(lpEventAttributes, bManualReset, bInitialState, lpName);
}
