void __scrt_dllmain_uninitialize_c()
{
  if ( sub_102998DB() != 0 )
  {
    _execute_onexit_table(&module_local_atexit_table);
  }
  else if ( _is_c_termination_complete() == 0 )
  {
    _cexit();
  }
}
