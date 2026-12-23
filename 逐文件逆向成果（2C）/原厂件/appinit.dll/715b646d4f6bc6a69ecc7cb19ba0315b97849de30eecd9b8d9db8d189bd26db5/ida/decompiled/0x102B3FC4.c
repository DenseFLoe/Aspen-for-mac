int __cdecl __acrt_wcs_to_mbs_cp<__crt_win32_buffer_public_dynamic_resizing>(
        LPCWCH lpWideCharStr,
        struct __crt_win32_buffer_debug_info *a2,
        UINT CodePage)
{
  int v3; // ecx
  int var1; // [esp+1h] [ebp-1h] BYREF

  LOBYTE(var1) = HIBYTE(v3);
  return __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_fecc33a432ccb74a901dff60d61ca385>,__crt_win32_buffer_public_dynamic_resizing>(
           lpWideCharStr,
           a2,
           (int)&var1,
           CodePage);
}
