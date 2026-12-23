struct __crt_multibyte_data *__cdecl __acrt_update_multibyte_info(int a1, struct __crt_multibyte_data **a2)
{
  struct __crt_multibyte_data *result; // eax

  result = *a2;
  if ( *a2 != __acrt_current_multibyte_data )
  {
    result = (struct __crt_multibyte_data *)__globallocalestatus;
    if ( (__globallocalestatus & *(_DWORD *)(a1 + 848)) == 0 )
    {
      result = (struct __crt_multibyte_data *)__acrt_update_thread_multibyte_data();
      *a2 = result;
    }
  }
  return result;
}
