wchar_t *__cdecl common_fullpath<wchar_t>(wchar_t *const a1, LPCWSTR lpFileName, unsigned int a3)
{
  wchar_t *v4; // esi
  int v5; // eax
  int v6; // [esp+4h] [ebp-18h] BYREF
  unsigned int v7; // [esp+8h] [ebp-14h]
  void *Block; // [esp+Ch] [ebp-10h]
  unsigned int v9; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]
  char v11; // [esp+18h] [ebp-4h]

  if ( lpFileName != nullptr && *lpFileName != 0 )
  {
    v10 = 0;
    v11 = 0;
    if ( a1 != nullptr )
    {
      v7 = a3;
      v9 = a3;
      v6 = (int)a1;
      Block = a1;
      return __acrt_get_full_path_name_wide<__crt_win32_buffer_no_resizing>(lpFileName, (int)&v6) == 0 ? a1 : nullptr;
    }
    else
    {
      v6 = 0;
      v7 = 0;
      Block = nullptr;
      v9 = 0;
      __acrt_get_full_path_name_wide<__crt_win32_buffer_public_dynamic_resizing>(
        lpFileName,
        (struct __crt_win32_buffer_debug_info *)&v6);
      v4 = __crt_win32_buffer<wchar_t,__crt_win32_buffer_public_dynamic_resizing>::detach((__crt_win32_buffer<wchar_t, struct __crt_win32_buffer_public_dynamic_resizing> *)&v6);
      if ( v11 != 0 )
        free(Block);
      return v4;
    }
  }
  else
  {
    v5 = a3;
    if ( a3 >= 0x7FFFFFFF )
      v5 = 0x7FFFFFFF;
    return (wchar_t *)_wgetcwd(a1, v5);
  }
}
