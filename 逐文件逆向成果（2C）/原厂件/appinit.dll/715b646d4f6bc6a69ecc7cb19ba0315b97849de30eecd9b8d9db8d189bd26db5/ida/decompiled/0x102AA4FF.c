int __cdecl common_getenv_s<char>(unsigned int *const a1, char *const a2, rsize_t SizeInBytes, const char *a4)
{
  int v5; // [esp+10h] [ebp-1Ch]

  __acrt_lock(11);
  v5 = common_getenv_s_nolock<char>(a1, a2, SizeInBytes, a4);
  __acrt_unlock(11);
  return v5;
}
