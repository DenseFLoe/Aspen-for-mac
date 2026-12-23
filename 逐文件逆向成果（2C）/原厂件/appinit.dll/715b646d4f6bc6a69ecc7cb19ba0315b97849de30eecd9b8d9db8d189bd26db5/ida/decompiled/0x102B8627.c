int __cdecl __acrt_wcs_to_mbs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
        LPCWCH lpWideCharStr,
        struct __crt_win32_buffer_empty_debug_info *a2,
        UINT CodePage)
{
  int v3; // ecx
  int var1; // [esp+1h] [ebp-1h] BYREF

  LOBYTE(var1) = HIBYTE(v3);
  return __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_28bda7af82a03b66c1cb3803a755f95d>,__crt_win32_buffer_internal_dynamic_resizing>(
           lpWideCharStr,
           a2,
           (int)&var1,
           CodePage);
}
