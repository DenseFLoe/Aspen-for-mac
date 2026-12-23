char __usercall initialize_pointers@<al>(int a1@<esi>)
{
  int v2; // [esp+0h] [ebp-8h]

  __acrt_initialize_invalid_parameter_handler(v2);
  __acrt_initialize_new_handler(a1);
  __acrt_initialize_signal_handlers(a1);
  __acrt_initialize_user_matherr(a1);
  __acrt_initialize_thread_local_exit_callback(a1);
  return 1;
}
