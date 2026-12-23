_PNH __cdecl _query_new_handler()
{
  int (__cdecl *v1)(size_t); // [esp+10h] [ebp-1Ch]

  __acrt_lock(0);
  v1 = (int (__cdecl *)(size_t))__ROR4__(__acrt_new_handler ^ __security_cookie, __security_cookie & 0x1F);
  __acrt_unlock(0);
  return v1;
}
