void __cdecl tzset()
{
  lock(6);
  tzset_nolock();
  unlock(6);
}
