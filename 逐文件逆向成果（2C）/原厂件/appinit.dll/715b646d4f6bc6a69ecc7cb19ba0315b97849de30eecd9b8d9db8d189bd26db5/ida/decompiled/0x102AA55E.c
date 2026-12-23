int __cdecl common_getenv_s<wchar_t>(unsigned int *const a1, wchar_t *const a2, rsize_t SizeInWords, const wchar_t *a4)
{
  int v5; // [esp+10h] [ebp-1Ch]

  __acrt_lock(11);
  v5 = common_getenv_s_nolock<wchar_t>(a1, a2, SizeInWords, a4);
  __acrt_unlock(11);
  return v5;
}
