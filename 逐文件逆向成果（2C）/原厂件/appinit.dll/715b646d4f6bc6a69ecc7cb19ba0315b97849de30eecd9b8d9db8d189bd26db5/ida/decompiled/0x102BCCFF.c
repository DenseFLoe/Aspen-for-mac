__crt_bool __cdecl __acrt_thread_detach()
{
  __acrt_freeptd();
  return true;
}
