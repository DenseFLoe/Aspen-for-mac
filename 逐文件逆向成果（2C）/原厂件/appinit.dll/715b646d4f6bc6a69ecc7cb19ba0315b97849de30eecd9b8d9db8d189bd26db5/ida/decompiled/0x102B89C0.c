char __cdecl copy_wide_to_narrow_find_data<_wfinddata32_t,_finddata32_t>(
        const _wfinddata32_t *a1,
        _finddata32_t *a2,
        UINT CodePage)
{
  char v3; // bl
  _DWORD v5[2]; // [esp+8h] [ebp-18h] BYREF
  char *Source; // [esp+10h] [ebp-10h]
  int v7; // [esp+14h] [ebp-Ch]
  int v8; // [esp+18h] [ebp-8h]
  char v9; // [esp+1Ch] [ebp-4h]

  v3 = 0;
  v5[0] = 0;
  v5[1] = 0;
  Source = nullptr;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( __acrt_wcs_to_mbs_cp<__crt_win32_buffer_internal_dynamic_resizing>(
         a1->name,
         (struct __crt_win32_buffer_empty_debug_info *)v5,
         CodePage) == 0 )
  {
    if ( strcpy_s(a2->name, 0x104u, Source) != 0 )
      _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v3 = 1;
    a2->attrib = a1->attrib;
    a2->time_create = a1->time_create;
    a2->time_access = a1->time_access;
    a2->time_write = a1->time_write;
    a2->size = a1->size;
  }
  if ( v9 != 0 )
    _free_base(Source);
  return v3;
}
