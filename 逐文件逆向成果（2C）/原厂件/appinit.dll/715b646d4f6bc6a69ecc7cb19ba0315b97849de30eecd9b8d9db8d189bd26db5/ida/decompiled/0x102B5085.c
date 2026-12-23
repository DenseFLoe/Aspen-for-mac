char *__cdecl common_getdcwd<char>(unsigned int a1, char *a2, int Size)
{
  int v4; // ebx
  char *v5; // esi
  int v6; // [esp+4h] [ebp-1Ch] BYREF
  int v7; // [esp+8h] [ebp-18h]
  void *Block; // [esp+Ch] [ebp-14h]
  int v9; // [esp+10h] [ebp-10h]
  int v10; // [esp+14h] [ebp-Ch]
  char v11; // [esp+18h] [ebp-8h]
  int MultiByteStr; // [esp+1Ch] [ebp-4h] BYREF

  if ( Size < 0 )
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
    strcpy((char *)&MultiByteStr + 1, ":.");
    LOBYTE(MultiByteStr) = v4 + 64;
  }
  else
  {
    strcpy((char *)&MultiByteStr, ".");
  }
  if ( a2 != nullptr )
  {
    if ( Size > 0 )
    {
      *a2 = 0;
      v10 = 0;
      v11 = 0;
      v6 = (int)a2;
      v7 = Size;
      Block = a2;
      v9 = Size;
      if ( __acrt_get_full_path_name_narrow_acp_or_utf8<__crt_win32_buffer_no_resizing>(
             (LPCCH)&MultiByteStr,
             (__crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *)&v6) == 0 )
        return a2;
    }
    else
    {
      *_errno() = 22;
      _invalid_parameter_noinfo();
    }
    return nullptr;
  }
  v6 = 0;
  v7 = 0;
  Block = nullptr;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::allocate((void **)&v6, Size);
  if ( __acrt_get_full_path_name_narrow_acp_or_utf8<__crt_win32_buffer_public_dynamic_resizing>(
         (LPCCH)&MultiByteStr,
         (struct __crt_win32_buffer_debug_info *)&v6) != 0 )
  {
    if ( v11 != 0 )
      free(Block);
    return nullptr;
  }
  v5 = __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::detach((__crt_win32_buffer<char, struct __crt_win32_buffer_public_dynamic_resizing> *)&v6);
  if ( v11 != 0 )
    free(Block);
  return v5;
}
