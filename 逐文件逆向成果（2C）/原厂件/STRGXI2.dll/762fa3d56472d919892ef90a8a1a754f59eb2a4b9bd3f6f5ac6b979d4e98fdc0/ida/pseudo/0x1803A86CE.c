// attributes: thunk
BOOL __stdcall AdjustTokenPrivileges(
        HANDLE TokenHandle,
        BOOL DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        DWORD BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PDWORD ReturnLength)
{
  return __imp_AdjustTokenPrivileges(
           TokenHandle,
           DisableAllPrivileges,
           NewState,
           BufferLength,
           PreviousState,
           ReturnLength);
}
