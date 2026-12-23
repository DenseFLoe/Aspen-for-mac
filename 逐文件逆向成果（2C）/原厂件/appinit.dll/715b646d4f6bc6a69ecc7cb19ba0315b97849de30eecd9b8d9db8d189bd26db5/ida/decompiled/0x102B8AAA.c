int __cdecl _findnext32(intptr_t FindHandle, struct _finddata32_t *FindData)
{
  errno_t next; // edi
  int v3; // esi
  int CodePage; // [esp+Ch] [ebp-224h]
  _wfinddata32_t v6; // [esp+10h] [ebp-220h] BYREF

  CodePage = __acrt_get_utf8_acp_compatibility_codepage();
  next = common_find_next_wide<_wfinddata32_t>((HANDLE)FindHandle, &v6);
  v3 = -1;
  if ( next != -1 && copy_wide_to_narrow_find_data<_wfinddata32_t,_finddata32_t>(&v6, FindData, CodePage) != 0 )
    return next;
  return v3;
}
