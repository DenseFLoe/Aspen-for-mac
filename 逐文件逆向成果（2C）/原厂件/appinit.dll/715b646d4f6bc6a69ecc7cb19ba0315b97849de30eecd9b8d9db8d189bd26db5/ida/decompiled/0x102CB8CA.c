HANDLE __cdecl create_file(
        LPCWSTR lpFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        int a3,
        DWORD dwDesiredAccess,
        DWORD dwCreationDisposition,
        DWORD dwShareMode,
        __int64 a7)
{
  return CreateFileW(
           lpFileName,
           dwDesiredAccess,
           dwShareMode,
           lpSecurityAttributes,
           dwCreationDisposition,
           HIDWORD(a7) | a7,
           nullptr);
}
