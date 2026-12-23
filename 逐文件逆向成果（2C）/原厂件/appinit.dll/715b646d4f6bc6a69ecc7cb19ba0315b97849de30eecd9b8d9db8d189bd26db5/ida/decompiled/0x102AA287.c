int __cdecl common_dupenv_s<char>(
        char **const a1,
        unsigned int *const a2,
        const char *a3,
        int a4,
        const char *a5,
        int a6)
{
  int v7; // [esp+10h] [ebp-1Ch]

  __acrt_lock(11);
  v7 = common_dupenv_s_nolock<char>(a1, a2, a3, a4, a5, a6);
  __acrt_unlock(11);
  return v7;
}
