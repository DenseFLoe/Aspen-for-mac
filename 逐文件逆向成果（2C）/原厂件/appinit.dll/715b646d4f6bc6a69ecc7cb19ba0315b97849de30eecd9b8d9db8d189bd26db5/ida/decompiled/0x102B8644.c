int __cdecl common_find_first_narrow<_wfinddata32_t,_finddata32_t>(
        LPCCH lpMultiByteStr,
        _finddata32_t *const a2,
        UINT CodePage)
{
  int first; // esi
  _DWORD v5[2]; // [esp+4h] [ebp-238h] BYREF
  void *Block; // [esp+Ch] [ebp-230h]
  int v7; // [esp+10h] [ebp-22Ch]
  int v8; // [esp+14h] [ebp-228h]
  char v9; // [esp+18h] [ebp-224h]
  _wfinddata32_t v10; // [esp+1Ch] [ebp-220h] BYREF

  if ( a2 != nullptr )
  {
    v5[0] = 0;
    v5[1] = 0;
    Block = nullptr;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    if ( __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
           lpMultiByteStr,
           (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v5,
           CodePage) != 0
      || (first = common_find_first_wide<_wfinddata32_t>((LPCWSTR)Block, &v10)) == -1
      || !copy_wide_to_narrow_find_data<_wfinddata32_t,_finddata32_t>(&v10, a2, CodePage) )
    {
      first = -1;
    }
    if ( v9 != 0 )
      _free_base(Block);
    return first;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
}
