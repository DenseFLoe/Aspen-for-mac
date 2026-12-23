void __cdecl __acrt_lock(int a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)&__acrt_lock_table + a1);
}
