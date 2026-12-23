int __cdecl __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_fecc33a432ccb74a901dff60d61ca385>,__crt_win32_buffer_public_dynamic_resizing>(
        LPCWCH lpWideCharStr,
        struct __crt_win32_buffer_debug_info *a2,
        int a3,
        UINT CodePage)
{
  struct __crt_win32_buffer_debug_info *v4; // esi
  int result; // eax
  size_t v6; // eax
  DWORD v7; // eax
  int v8; // eax
  DWORD LastError; // eax

  if ( lpWideCharStr == nullptr )
  {
    v4 = a2;
    unknown_libname_187(a2);
    *((_DWORD *)a2 + 2) = 0;
    *((_DWORD *)a2 + 3) = 0;
LABEL_3:
    *((_DWORD *)v4 + 4) = 0;
    return 0;
  }
  if ( *lpWideCharStr != 0 )
  {
    v6 = __acrt_WideCharToMultiByte(CodePage, 0, lpWideCharStr, -1, nullptr, 0, 0, 0);
    if ( v6 != 0 )
    {
      if ( v6 <= *((_DWORD *)a2 + 3)
        || (result = __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::allocate(a2, v6)) == 0 )
      {
        v8 = __acrt_WideCharToMultiByte(CodePage, 0, lpWideCharStr, -1, *((LPSTR *)a2 + 2), *((_DWORD *)a2 + 3), 0, 0);
        if ( v8 != 0 )
        {
          *((_DWORD *)a2 + 4) = v8 - 1;
          return 0;
        }
        else
        {
          LastError = GetLastError();
          __acrt_errno_map_os_error(LastError);
          return *_errno();
        }
      }
    }
    else
    {
      v7 = GetLastError();
      __acrt_errno_map_os_error(v7);
      return *_errno();
    }
  }
  else
  {
    v4 = a2;
    if ( *((_DWORD *)a2 + 3) != 0
      || (result = __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::allocate(a2, 1u)) == 0 )
    {
      **((_BYTE **)a2 + 2) = 0;
      goto LABEL_3;
    }
  }
  return result;
}
