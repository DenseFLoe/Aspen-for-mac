int __cdecl __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_0fec1a7b3f42a53036604e18c2d5e07e>,__crt_win32_buffer_no_resizing>(
        LPCWCH lpWideCharStr,
        __crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *a2,
        const struct `<lambda_0fec1a7b3f42a53036604e18c2d5e07e>` *a3,
        UINT CodePage)
{
  int result; // eax
  unsigned int v5; // eax
  DWORD v6; // eax
  int v7; // eax
  DWORD LastError; // eax

  if ( lpWideCharStr != nullptr )
  {
    if ( *lpWideCharStr != 0 )
    {
      v5 = __acrt_WideCharToMultiByte(CodePage, 0, lpWideCharStr, -1, nullptr, 0, 0, 0);
      if ( v5 != 0 )
      {
        if ( v5 <= *((_DWORD *)a2 + 3)
          || (result = __crt_win32_buffer<char,__crt_win32_buffer_no_resizing>::allocate(a2, v5)) == 0 )
        {
          v7 = __acrt_WideCharToMultiByte(CodePage, 0, lpWideCharStr, -1, *((LPSTR *)a2 + 2), *((_DWORD *)a2 + 3), 0, 0);
          if ( v7 != 0 )
          {
            *((_DWORD *)a2 + 4) = v7 - 1;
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
        v6 = GetLastError();
        __acrt_errno_map_os_error(v6);
        return *_errno();
      }
    }
    else if ( *((_DWORD *)a2 + 3) != 0
           || (result = __crt_win32_buffer<char,__crt_win32_buffer_no_resizing>::allocate(a2, 1u)) == 0 )
    {
      **((_BYTE **)a2 + 2) = 0;
      *((_DWORD *)a2 + 4) = 0;
      return 0;
    }
  }
  else
  {
    __crt_win32_buffer<char,__crt_win32_buffer_no_resizing>::set_to_nullptr(a2);
    return 0;
  }
  return result;
}
