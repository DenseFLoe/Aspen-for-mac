int __cdecl _mkdir(const char *Path)
{
  UINT utf8_acp_compatibility_codepage; // eax
  int v3; // esi
  _DWORD v4[2]; // [esp+0h] [ebp-18h] BYREF
  void *Block; // [esp+8h] [ebp-10h]
  int v6; // [esp+Ch] [ebp-Ch]
  int v7; // [esp+10h] [ebp-8h]
  char v8; // [esp+14h] [ebp-4h]

  if ( Path == nullptr )
    return _wmkdir(nullptr);
  v4[0] = 0;
  v4[1] = 0;
  Block = nullptr;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  utf8_acp_compatibility_codepage = __acrt_get_utf8_acp_compatibility_codepage();
  if ( __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
         Path,
         (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v4,
         utf8_acp_compatibility_codepage) != 0 )
    v3 = -1;
  else
    v3 = _wmkdir((const wchar_t *)Block);
  if ( v8 != 0 )
    _free_base(Block);
  return v3;
}
