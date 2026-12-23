__vcrt_bool __scrt_dllmain_uninitialize_critical()
{
  __acrt_uninitialize_critical(false);
  return __vcrt_uninitialize_critical();
}
