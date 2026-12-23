int __cdecl __acrt_get_full_path_name_wide<__crt_win32_buffer_internal_dynamic_resizing>(
        LPCWSTR lpFileName,
        struct __crt_win32_buffer_empty_debug_info *a2)
{
  int v2; // esi
  DWORD FullPathNameW; // eax
  DWORD LastError; // eax
  int v5; // eax

  v2 = 0;
  FullPathNameW = GetFullPathNameW(lpFileName, *((_DWORD *)a2 + 3), *((LPWSTR *)a2 + 2), nullptr);
  if ( FullPathNameW != 0 )
  {
    if ( FullPathNameW <= *((_DWORD *)a2 + 3) )
      goto LABEL_7;
    v5 = __crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing>::allocate(
           (void **)a2,
           FullPathNameW + 1);
    if ( v5 != 0 )
      return v5;
    FullPathNameW = GetFullPathNameW(lpFileName, *((_DWORD *)a2 + 3), *((LPWSTR *)a2 + 2), nullptr);
    if ( FullPathNameW != 0 )
    {
LABEL_7:
      *((_DWORD *)a2 + 4) = FullPathNameW;
      return v2;
    }
  }
  LastError = GetLastError();
  __acrt_errno_map_os_error(LastError);
  return *_errno();
}
