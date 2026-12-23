void __cdecl __crt_stdio_output::write_multiple_characters<__crt_stdio_output::string_output_adapter<wchar_t>,char>(
        __crt_stdio_output *this,
        const __crt_stdio_output::string_output_adapter<wchar_t> *a2,
        int a3,
        int *a4)
{
  int i; // esi

  for ( i = 0; i < a3; ++i )
  {
    __crt_stdio_output::string_output_adapter<wchar_t>::write_character(this, (char)a2, a4);
    if ( *a4 == -1 )
      break;
  }
}
