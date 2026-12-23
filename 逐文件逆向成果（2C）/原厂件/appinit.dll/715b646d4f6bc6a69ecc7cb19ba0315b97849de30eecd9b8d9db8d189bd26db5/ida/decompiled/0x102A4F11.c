int __cdecl __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
        LPCCH lpMultiByteStr,
        struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *a2,
        UINT CodePage)
{
  int v3; // ecx
  char v5; // [esp+1h] [ebp-1h] BYREF

  v5 = HIBYTE(v3);
  return __acrt_convert_wcs_mbs_cp<char,wchar_t,<lambda_62f6974d9771e494a5ea317cc32e971c>,__crt_win32_buffer_internal_dynamic_resizing>(
           lpMultiByteStr,
           a2,
           (const struct `<lambda_62f6974d9771e494a5ea317cc32e971c>` *)&v5,
           CodePage);
}
