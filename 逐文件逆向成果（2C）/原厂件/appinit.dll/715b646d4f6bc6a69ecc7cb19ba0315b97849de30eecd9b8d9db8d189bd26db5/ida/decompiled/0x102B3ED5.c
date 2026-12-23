int __cdecl __acrt_get_full_path_name_wide<__crt_win32_buffer_no_resizing>(LPCWSTR lpFileName, int a2)
{
  int v2; // esi
  DWORD FullPathNameW; // eax
  DWORD LastError; // eax
  int v5; // eax

  v2 = 0;
  FullPathNameW = GetFullPathNameW(lpFileName, *(_DWORD *)(a2 + 12), *(LPWSTR *)(a2 + 8), nullptr);
  if ( FullPathNameW != 0 )
  {
    if ( FullPathNameW <= *(_DWORD *)(a2 + 12) )
      goto LABEL_7;
    v5 = __crt_win32_buffer<char,__crt_win32_buffer_no_resizing>::allocate(
           (__crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *)a2,
           FullPathNameW + 1);
    if ( v5 != 0 )
      return v5;
    FullPathNameW = GetFullPathNameW(lpFileName, *(_DWORD *)(a2 + 12), *(LPWSTR *)(a2 + 8), nullptr);
    if ( FullPathNameW != 0 )
    {
LABEL_7:
      *(_DWORD *)(a2 + 16) = FullPathNameW;
      return v2;
    }
  }
  LastError = GetLastError();
  __acrt_errno_map_os_error(LastError);
  return *_errno();
}
