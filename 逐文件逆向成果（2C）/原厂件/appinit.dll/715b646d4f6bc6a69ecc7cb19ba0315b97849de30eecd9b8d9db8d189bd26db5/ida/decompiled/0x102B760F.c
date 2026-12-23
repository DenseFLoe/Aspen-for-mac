int __cdecl common_stat<_stat64i32>(LPCCH lpMultiByteStr, _stat64i32 *const a2)
{
  UINT utf8_acp_compatibility_codepage; // eax
  int v4; // esi
  _DWORD v5[2]; // [esp+0h] [ebp-18h] BYREF
  void *Block; // [esp+8h] [ebp-10h]
  int v7; // [esp+Ch] [ebp-Ch]
  int v8; // [esp+10h] [ebp-8h]
  char v9; // [esp+14h] [ebp-4h]

  if ( lpMultiByteStr == nullptr )
    return common_stat<_stat64i32>(nullptr, a2);
  v5[0] = 0;
  v5[1] = 0;
  Block = nullptr;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  utf8_acp_compatibility_codepage = __acrt_get_utf8_acp_compatibility_codepage();
  if ( __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
         lpMultiByteStr,
         (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v5,
         utf8_acp_compatibility_codepage) != 0 )
    v4 = -1;
  else
    v4 = common_stat<_stat64i32>((LPCWSTR)Block, a2);
  if ( v9 != 0 )
    _free_base(Block);
  return v4;
}
