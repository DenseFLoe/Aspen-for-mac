struct __crt_multibyte_data *__acrt_update_thread_multibyte_data()
{
  struct __acrt_ptd *v0; // eax

  v0 = (struct __acrt_ptd *)__acrt_getptd();
  return update_thread_multibyte_data_internal(v0, &__acrt_current_multibyte_data);
}
