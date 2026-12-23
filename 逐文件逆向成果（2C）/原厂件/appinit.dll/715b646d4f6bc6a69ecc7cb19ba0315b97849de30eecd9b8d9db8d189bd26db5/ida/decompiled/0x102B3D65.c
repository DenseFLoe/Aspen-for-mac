int __cdecl __acrt_get_full_path_name_narrow_acp_or_utf8<__crt_win32_buffer_public_dynamic_resizing>(
        LPCCH lpMultiByteStr,
        struct __crt_win32_buffer_debug_info *a2)
{
  WCHAR *v2; // edi
  UINT utf8_acp_compatibility_codepage; // ebx
  int v4; // esi
  int full_path_name; // eax
  _DWORD v7[2]; // [esp+Ch] [ebp-448h] BYREF
  LPCWCH lpWideCharStr; // [esp+14h] [ebp-440h]
  int v9; // [esp+18h] [ebp-43Ch]
  int v10; // [esp+1Ch] [ebp-438h]
  char v11; // [esp+20h] [ebp-434h]
  _DWORD v12[2]; // [esp+24h] [ebp-430h] BYREF
  void *Block; // [esp+2Ch] [ebp-428h]
  int v14; // [esp+30h] [ebp-424h]
  int v15; // [esp+34h] [ebp-420h]
  char v16; // [esp+38h] [ebp-41Ch]
  struct __crt_win32_buffer_debug_info *v17; // [esp+3Ch] [ebp-418h]
  _BYTE v18[520]; // [esp+40h] [ebp-414h] BYREF
  _BYTE v19[520]; // [esp+248h] [ebp-20Ch] BYREF

  v17 = a2;
  v2 = (WCHAR *)v19;
  v7[0] = v19;
  v7[1] = 260;
  lpWideCharStr = (LPCWCH)v19;
  v9 = 260;
  v10 = 0;
  v11 = 0;
  v12[0] = v18;
  v12[1] = 260;
  Block = v18;
  v14 = 260;
  v15 = 0;
  v16 = 0;
  utf8_acp_compatibility_codepage = __acrt_get_utf8_acp_compatibility_codepage();
  v4 = __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
         lpMultiByteStr,
         (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v12,
         utf8_acp_compatibility_codepage);
  if ( v4 == 0 )
  {
    full_path_name = __acrt_get_full_path_name_wide<__crt_win32_buffer_internal_dynamic_resizing>(
                       (LPCWSTR)Block,
                       (struct __crt_win32_buffer_empty_debug_info *)v7);
    v2 = (WCHAR *)lpWideCharStr;
    v4 = full_path_name;
    if ( full_path_name == 0 )
      v4 = __acrt_wcs_to_mbs_cp<__crt_win32_buffer_public_dynamic_resizing>(
             lpWideCharStr,
             v17,
             utf8_acp_compatibility_codepage);
  }
  if ( v16 != 0 )
    _free_base(Block);
  if ( v11 != 0 )
    _free_base(v2);
  return v4;
}
