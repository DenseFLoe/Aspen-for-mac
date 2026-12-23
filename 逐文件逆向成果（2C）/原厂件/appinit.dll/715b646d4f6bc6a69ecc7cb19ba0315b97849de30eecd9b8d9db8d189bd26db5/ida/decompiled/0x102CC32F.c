// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
BOOL __cdecl __dcrt_write_console(void *lpBuffer, DWORD nNumberOfCharsToWrite, LPDWORD lpNumberOfCharsWritten)
{
  BOOL v3; // esi

  v3 = WriteConsoleW(
         __dcrt_lowio_console_output_handle,
         lpBuffer,
         nNumberOfCharsToWrite,
         lpNumberOfCharsWritten,
         nullptr);
  if ( !v3 && GetLastError() == 6 )
  {
    __dcrt_terminate_console_output();
    __dcrt_lowio_initialize_console_output();
    return WriteConsoleW(
             __dcrt_lowio_console_output_handle,
             lpBuffer,
             nNumberOfCharsToWrite,
             lpNumberOfCharsWritten,
             nullptr);
  }
  return v3;
}
