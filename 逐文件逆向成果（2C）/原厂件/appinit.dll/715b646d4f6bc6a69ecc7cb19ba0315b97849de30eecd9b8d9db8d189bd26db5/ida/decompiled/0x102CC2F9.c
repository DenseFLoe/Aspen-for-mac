BOOL __dcrt_lowio_ensure_console_output_initialized()
{
  char *v0; // ecx

  v0 = (char *)__dcrt_lowio_console_output_handle;
  if ( __dcrt_lowio_console_output_handle == (HANDLE)-2 )
  {
    __dcrt_lowio_initialize_console_output();
    v0 = (char *)__dcrt_lowio_console_output_handle;
  }
  return v0 + 1 != nullptr;
}
