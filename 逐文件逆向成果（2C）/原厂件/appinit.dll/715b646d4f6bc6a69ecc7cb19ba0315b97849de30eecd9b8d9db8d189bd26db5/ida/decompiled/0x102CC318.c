// Microsoft VisualC universal runtime
HANDLE __dcrt_terminate_console_output()
{
  HANDLE result; // eax

  result = __dcrt_lowio_console_output_handle;
  if ( __dcrt_lowio_console_output_handle != (HANDLE)-1 && __dcrt_lowio_console_output_handle != (HANDLE)-2 )
    return (HANDLE)CloseHandle(__dcrt_lowio_console_output_handle);
  return result;
}
