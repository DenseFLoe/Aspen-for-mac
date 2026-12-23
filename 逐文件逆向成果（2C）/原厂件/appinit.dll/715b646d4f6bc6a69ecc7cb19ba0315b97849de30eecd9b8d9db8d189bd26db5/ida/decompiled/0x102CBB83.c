int __cdecl _sopen_nolock(int a1, int a2, LPCCH lpMultiByteStr, DWORD dwShareMode, int a5, int a6)
{
  UINT utf8_acp_compatibility_codepage; // eax
  int v7; // esi
  _DWORD v9[2]; // [esp+4h] [ebp-18h] BYREF
  void *Block; // [esp+Ch] [ebp-10h]
  int v11; // [esp+10h] [ebp-Ch]
  int v12; // [esp+14h] [ebp-8h]
  char v13; // [esp+18h] [ebp-4h]

  v9[0] = 0;
  v9[1] = 0;
  Block = nullptr;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  utf8_acp_compatibility_codepage = __acrt_get_utf8_acp_compatibility_codepage();
  if ( __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
         lpMultiByteStr,
         (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v9,
         utf8_acp_compatibility_codepage) != 0 )
    v7 = -1;
  else
    v7 = _wsopen_nolock(a1, a2, (LPCWSTR)Block, dwShareMode, a5, a6);
  if ( v13 != 0 )
    _free_base(Block);
  return v7;
}
