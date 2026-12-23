int __acrt_update_thread_locale_data()
{
  _DWORD *v0; // eax
  int *v1; // edi
  int v2; // esi

  v0 = __acrt_getptd();
  v1 = v0 + 19;
  if ( (__globallocalestatus & v0[212]) == 0 || (v2 = *v1, *v1 == 0) )
  {
    __acrt_lock(4);
    v2 = _updatetlocinfoEx_nolock(v1, __acrt_current_locale_data);
    __acrt_unlock(4);
    if ( v2 == 0 )
      abort();
  }
  return v2;
}
