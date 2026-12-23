wchar_t *__cdecl sub_10019F2C(
        LPCCH lpMultiByteStr,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  HANDLE FileW; // esi
  int v8; // ebx
  wchar_t *result; // eax
  WCHAR *v10; // edi

  FileW = nullptr;
  v8 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, nullptr, 0);
  result = (wchar_t *)malloc(2 * v8 + 2);
  v10 = result;
  if ( result != nullptr )
  {
    wmemset(result, 0, v8 + 1);
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, -1, v10, v8) != 0 )
      FileW = CreateFileW(
                v10,
                dwDesiredAccess,
                dwShareMode,
                lpSecurityAttributes,
                dwCreationDisposition,
                dwFlagsAndAttributes,
                hTemplateFile);
    free(v10);
    return (wchar_t *)FileW;
  }
  return result;
}
