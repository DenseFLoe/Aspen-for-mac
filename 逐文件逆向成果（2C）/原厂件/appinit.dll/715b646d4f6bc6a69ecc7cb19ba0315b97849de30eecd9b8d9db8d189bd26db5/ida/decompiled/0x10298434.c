char __scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( sub_102998DB() != 0 )
  {
    __isa_available_init();
  }
  else
  {
    startup_argv_mode = _get_startup_argv_mode();
    if ( _configure_narrow_argv(startup_argv_mode) != 0 )
      return 0;
    common_initialize_environment_nolock<char>();
  }
  return 1;
}
