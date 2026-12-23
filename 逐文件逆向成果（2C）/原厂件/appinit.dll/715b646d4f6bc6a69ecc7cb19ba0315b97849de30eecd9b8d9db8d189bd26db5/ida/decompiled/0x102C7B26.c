rsize_t __cdecl expand_argument_wildcards<char>(
        char *const Start,
        char *const Pos,
        struct _anonymous_namespace_::argument_list<char> *a3)
{
  unsigned __int8 *v3; // ecx
  struct _anonymous_namespace_::argument_list<char> *v4; // edx
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  rsize_t v8; // ebx
  bool v9; // zf
  char v10; // al
  UINT utf8_acp_compatibility_codepage; // eax
  int v12; // eax
  HANDLE FirstFile; // esi
  UINT v14; // eax
  int v15; // eax
  char *v16; // eax
  char v17; // cl
  rsize_t v18; // eax
  int v19; // eax
  _DWORD v20[2]; // [esp+8h] [ebp-298h] BYREF
  void *v21; // [esp+10h] [ebp-290h]
  int v22; // [esp+14h] [ebp-28Ch]
  int v23; // [esp+18h] [ebp-288h]
  char v24; // [esp+1Ch] [ebp-284h]
  rsize_t v25; // [esp+20h] [ebp-280h]
  int v26; // [esp+24h] [ebp-27Ch]
  rsize_t MaxCount; // [esp+28h] [ebp-278h]
  _DWORD v28[2]; // [esp+2Ch] [ebp-274h] BYREF
  void *Block; // [esp+34h] [ebp-26Ch]
  int v30; // [esp+38h] [ebp-268h]
  int v31; // [esp+3Ch] [ebp-264h]
  char v32; // [esp+40h] [ebp-260h]
  struct _anonymous_namespace_::argument_list<char> *v33; // [esp+44h] [ebp-25Ch]
  unsigned __int8 v34; // [esp+4Bh] [ebp-255h] BYREF
  struct _WIN32_FIND_DATAW v35; // [esp+4Ch] [ebp-254h] BYREF

  v3 = (unsigned __int8 *)Pos;
  v4 = a3;
  v33 = a3;
  if ( Pos != Start )
  {
    do
    {
      v5 = *v3;
      if ( *v3 == 47 )
        break;
      if ( v5 == 92 )
        break;
      if ( v5 == 58 )
        break;
      v3 = _mbsdec((const unsigned __int8 *)Start, v3);
    }
    while ( v3 != (unsigned __int8 *)Start );
    v4 = v33;
  }
  v6 = *v3;
  v34 = v6;
  if ( v6 == 58 )
  {
    if ( v3 != (unsigned __int8 *)(Start + 1) )
      return copy_and_add_argument_to_buffer<char>(Start, nullptr, 0, v4);
    v6 = v34;
  }
  v8 = 0;
  if ( v6 == 47 || v6 == 92 || (v9 = v6 == 58, v10 = 0, v9) )
    v10 = 1;
  v20[0] = 0;
  v20[1] = 0;
  v21 = nullptr;
  v22 = 0;
  MaxCount = v10 != 0 ? v3 - (unsigned __int8 *)Start + 1 : 0;
  v23 = 0;
  v24 = 0;
  utf8_acp_compatibility_codepage = __acrt_get_utf8_acp_compatibility_codepage();
  v12 = __acrt_mbs_to_wcs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
          Start,
          (struct __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_internal_dynamic_resizing> *)v20,
          utf8_acp_compatibility_codepage);
  FirstFile = FindFirstFileExW(
                v12 == 0 ? (LPCWSTR)v21 : nullptr,
                FindExInfoStandard,
                &v35,
                FindExSearchNameMatch,
                nullptr,
                0);
  if ( FirstFile == (HANDLE)-1 )
  {
    v8 = copy_and_add_argument_to_buffer<char>(Start, nullptr, 0, v33);
  }
  else
  {
    v26 = (*((_DWORD *)v33 + 1) - *(_DWORD *)v33) >> 2;
    while ( 1 )
    {
      v28[0] = 0;
      v28[1] = 0;
      Block = nullptr;
      v30 = 0;
      v31 = 0;
      v32 = 0;
      v14 = __acrt_get_utf8_acp_compatibility_codepage();
      v15 = __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_28bda7af82a03b66c1cb3803a755f95d>,__crt_win32_buffer_internal_dynamic_resizing>(
              v35.cFileName,
              (struct __crt_win32_buffer_empty_debug_info *)v28,
              (int)&v34,
              v14);
      v16 = v15 == 0 ? (char *)Block : nullptr;
      if ( *v16 != 46 || (v17 = v16[1]) != 0 && (v17 != 46 || v16[2] != 0) )
      {
        v18 = copy_and_add_argument_to_buffer<char>(v16, Start, MaxCount, v33);
        v25 = v18;
        if ( v18 != 0 )
          break;
      }
      if ( v32 != 0 )
        _free_base(Block);
      if ( !FindNextFileW(FirstFile, &v35) )
      {
        v19 = (*((_DWORD *)v33 + 1) - *(_DWORD *)v33) >> 2;
        if ( v26 != v19 )
          qsort(
            (void *)(*(_DWORD *)v33 + 4 * v26),
            v19 - v26,
            4u,
            `<lambda_838c7f62c73c983481e27c09e84b0b5d>::<lambda_invoker_cdecl>`);
        goto LABEL_31;
      }
    }
    if ( v32 != 0 )
    {
      _free_base(Block);
      v18 = v25;
    }
    v8 = v18;
LABEL_31:
    FindClose(FirstFile);
  }
  if ( v24 != 0 )
    _free_base(v21);
  return v8;
}
