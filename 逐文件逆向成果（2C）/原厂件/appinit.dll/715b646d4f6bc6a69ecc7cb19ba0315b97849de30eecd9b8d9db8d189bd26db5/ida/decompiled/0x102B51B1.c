wchar_t *__cdecl common_getdcwd<wchar_t>(unsigned int a1, wchar_t *a2, int a3)
{
  int v4; // esi
  wchar_t *v5; // esi
  int v6; // [esp+8h] [ebp-24h] BYREF
  int v7; // [esp+Ch] [ebp-20h]
  void *Block; // [esp+10h] [ebp-1Ch]
  int v9; // [esp+14h] [ebp-18h]
  int v10; // [esp+18h] [ebp-14h]
  char v11; // [esp+1Ch] [ebp-10h]
  __int64 FileName; // [esp+20h] [ebp-Ch] BYREF

  if ( a3 < 0 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return nullptr;
  }
  v4 = a1;
  if ( a1 != 0 )
  {
    if ( is_valid_drive(a1) == 0 )
    {
      *__doserrno() = 15;
      *_errno() = 13;
LABEL_6:
      _invalid_parameter_noinfo();
      return nullptr;
    }
  }
  else
  {
    v4 = _getdrive();
  }
  if ( v4 != 0 )
  {
    LOWORD(FileName) = v4 + 64;
    wcscpy((wchar_t *)&FileName + 1, L":.");
  }
  else
  {
    wcscpy((wchar_t *)&FileName, L".");
  }
  if ( a2 != nullptr )
  {
    if ( a3 > 0 )
    {
      v6 = (int)a2;
      *a2 = 0;
      v10 = 0;
      v11 = 0;
      v7 = a3;
      Block = a2;
      v9 = a3;
      if ( __acrt_get_full_path_name_wide<__crt_win32_buffer_no_resizing>((LPCWSTR)&FileName, (int)&v6) == 0 )
        return a2;
      return nullptr;
    }
    *_errno() = 22;
    goto LABEL_6;
  }
  v6 = 0;
  v7 = 0;
  Block = nullptr;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  __crt_win32_buffer<wchar_t,__crt_win32_buffer_public_dynamic_resizing>::allocate((void **)&v6, a3);
  if ( __acrt_get_full_path_name_wide<__crt_win32_buffer_public_dynamic_resizing>(
         (LPCWSTR)&FileName,
         (struct __crt_win32_buffer_debug_info *)&v6) != 0 )
  {
    if ( v11 != 0 )
      free(Block);
    return nullptr;
  }
  v5 = __crt_win32_buffer<wchar_t,__crt_win32_buffer_public_dynamic_resizing>::detach((__crt_win32_buffer<wchar_t, struct __crt_win32_buffer_public_dynamic_resizing> *)&v6);
  if ( v11 != 0 )
    free(Block);
  return v5;
}
