struct __crt_locale_data *__cdecl __acrt_update_locale_info(int a1, struct __crt_locale_data **a2)
{
  struct __crt_locale_data *result; // eax

  result = *a2;
  if ( *a2 != __acrt_current_locale_data )
  {
    result = (struct __crt_locale_data *)__globallocalestatus;
    if ( (__globallocalestatus & *(_DWORD *)(a1 + 848)) == 0 )
    {
      result = (struct __crt_locale_data *)__acrt_update_thread_locale_data();
      *a2 = result;
    }
  }
  return result;
}
