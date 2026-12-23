void __cdecl _lock_locales()
{
  __acrt_eagerly_load_locale_apis();
  __acrt_lock(4);
}
