char uninitialize_allocated_io_buffers()
{
  _free_base(__acrt_stdout_buffer);
  __acrt_stdout_buffer = nullptr;
  _free_base(__acrt_stderr_buffer);
  __acrt_stderr_buffer = nullptr;
  _free_base(__argv);
  __argv = nullptr;
  _free_base(__wargv);
  __wargv = nullptr;
  return 1;
}
