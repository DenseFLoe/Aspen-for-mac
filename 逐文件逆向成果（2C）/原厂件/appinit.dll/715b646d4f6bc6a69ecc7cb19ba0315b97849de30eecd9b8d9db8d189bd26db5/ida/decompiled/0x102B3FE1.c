char *__cdecl common_fullpath<char>(char *const a1, LPCCH lpMultiByteStr, size_t Size)
{
  char *v4; // esi
  size_t v5; // eax
  int v6; // [esp+4h] [ebp-18h] BYREF
  size_t v7; // [esp+8h] [ebp-14h]
  void *Block; // [esp+Ch] [ebp-10h]
  size_t v9; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]
  char v11; // [esp+18h] [ebp-4h]

  if ( lpMultiByteStr != nullptr && *lpMultiByteStr != 0 )
  {
    if ( a1 != nullptr )
    {
      v7 = Size;
      v9 = Size;
      v10 = 0;
      v11 = 0;
      v6 = (int)a1;
      Block = a1;
      return __acrt_get_full_path_name_narrow_acp_or_utf8<__crt_win32_buffer_no_resizing>(
               lpMultiByteStr,
               (__crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *)&v6) == 0
           ? a1
           : nullptr;
    }
    else
    {
      v6 = 0;
      v7 = 0;
      Block = nullptr;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      __acrt_get_full_path_name_narrow_acp_or_utf8<__crt_win32_buffer_public_dynamic_resizing>(
        lpMultiByteStr,
        (struct __crt_win32_buffer_debug_info *)&v6);
      v4 = __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::detach((__crt_win32_buffer<char, struct __crt_win32_buffer_public_dynamic_resizing> *)&v6);
      if ( v11 != 0 )
        free(Block);
      return v4;
    }
  }
  else
  {
    v5 = Size;
    if ( Size >= 0x7FFFFFFF )
      v5 = 0x7FFFFFFF;
    return (char *)_getcwd(a1, v5);
  }
}
