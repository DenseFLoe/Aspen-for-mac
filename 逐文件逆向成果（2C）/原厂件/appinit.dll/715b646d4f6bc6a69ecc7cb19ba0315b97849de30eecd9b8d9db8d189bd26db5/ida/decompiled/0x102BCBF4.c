char initialize_c()
{
  _initialize_onexit_table(&__acrt_atexit_table);
  _initialize_onexit_table(&__acrt_at_quick_exit_table);
  return 1;
}
