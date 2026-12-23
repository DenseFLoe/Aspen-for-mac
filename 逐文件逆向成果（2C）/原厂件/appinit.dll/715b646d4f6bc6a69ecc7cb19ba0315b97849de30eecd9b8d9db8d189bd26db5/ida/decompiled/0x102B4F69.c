int __cdecl _Strftime_l(
        _BYTE *a1,
        int a2,
        LPCCH lpMultiByteStr,
        tm *a4,
        struct __crt_lc_time_data *a5,
        __crt_locale_pointers *a6)
{
  int v6; // ebx
  UINT v7; // ecx
  WCHAR *v8; // eax
  WCHAR *v9; // esi
  int v10; // eax
  _DWORD v12[4]; // [esp+8h] [ebp-44h] BYREF
  int v13; // [esp+18h] [ebp-34h]
  char v14; // [esp+1Ch] [ebp-30h]
  _DWORD v15[2]; // [esp+20h] [ebp-2Ch] BYREF
  void *Block; // [esp+28h] [ebp-24h]
  int v17; // [esp+2Ch] [ebp-20h]
  int v18; // [esp+30h] [ebp-1Ch]
  char v19; // [esp+34h] [ebp-18h]
  _DWORD v20[3]; // [esp+38h] [ebp-14h] BYREF
  char v21; // [esp+44h] [ebp-8h]
  UINT CodePage; // [esp+48h] [ebp-4h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v20, a6);
  v6 = 0;
  v7 = *(_DWORD *)(v20[1] + 20);
  CodePage = v7;
  if ( a1 != nullptr && a2 != 0 && (*a1 = 0, lpMultiByteStr != nullptr) && a4 != nullptr )
  {
    v15[0] = 0;
    v15[1] = 0;
    Block = nullptr;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    if ( __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
           lpMultiByteStr,
           (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v15,
           v7) == 0 )
    {
      v8 = (WCHAR *)_malloc_base(2 * a2);
      v9 = v8;
      if ( v8 != nullptr && _Wcsftime_l((int)v8, a2, (int)Block, a4, a5, a6) != 0 )
      {
        v12[0] = a1;
        v12[2] = a1;
        v12[1] = a2;
        v12[3] = a2;
        v13 = 0;
        v14 = 0;
        v10 = __acrt_wcs_to_mbs_cp<__crt_win32_buffer_no_resizing>(
                v9,
                (__crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *)v12,
                CodePage);
        v6 = v10 == 0 ? v13 : 0;
      }
      _free_base(v9);
    }
    if ( v19 != 0 )
      _free_base(Block);
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
  if ( v21 != 0 )
    *(_DWORD *)(v20[0] + 848) &= ~2u;
  return v6;
}
