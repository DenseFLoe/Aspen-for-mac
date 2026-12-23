char __scrt_dllmain_crt_thread_detach()
{
  __acrt_thread_detach();
  __vcrt_thread_detach();
  return 1;
}
