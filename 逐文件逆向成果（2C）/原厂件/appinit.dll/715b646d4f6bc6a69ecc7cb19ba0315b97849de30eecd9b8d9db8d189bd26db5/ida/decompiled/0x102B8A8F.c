intptr_t __cdecl _findfirst32(const char *FileName, struct _finddata32_t *FindData)
{
  UINT utf8_acp_compatibility_codepage; // eax

  utf8_acp_compatibility_codepage = __acrt_get_utf8_acp_compatibility_codepage();
  return common_find_first_narrow<_wfinddata32_t,_finddata32_t>(FileName, FindData, utf8_acp_compatibility_codepage);
}
