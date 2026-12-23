int __cdecl __acrt_wcs_to_mbs_cp<__crt_win32_buffer_no_resizing>(
        LPCWCH lpWideCharStr,
        __crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *a2,
        UINT CodePage)
{
  int v3; // ecx
  char v5; // [esp+1h] [ebp-1h] BYREF

  v5 = HIBYTE(v3);
  return __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_0fec1a7b3f42a53036604e18c2d5e07e>,__crt_win32_buffer_no_resizing>(
           lpWideCharStr,
           a2,
           (const struct `<lambda_0fec1a7b3f42a53036604e18c2d5e07e>` *)&v5,
           CodePage);
}
