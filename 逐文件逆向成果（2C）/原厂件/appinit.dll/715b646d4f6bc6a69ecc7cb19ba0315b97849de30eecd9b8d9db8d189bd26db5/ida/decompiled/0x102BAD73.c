int __cdecl __acrt_initialize_thread_local_exit_callback(int a1)
{
  thread_local_exit_callback_func = a1;
  return a1;
}
