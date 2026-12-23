void __cdecl __acrt_unlock(int a1)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)&__acrt_lock_table + a1);
}
