void __cdecl __crt_stdio_output::write_multiple_characters<__crt_stdio_output::stream_output_adapter<wchar_t>,char>(
        __crt_stdio_output *this,
        const __crt_stdio_output::stream_output_adapter<wchar_t> *a2,
        int a3,
        _DWORD *a4)
{
  int i; // esi
  int v5; // eax

  for ( i = 0; i < a3; ++i )
  {
    if ( __crt_stdio_output::stream_output_adapter<wchar_t>::write_character_without_count_update(this, (char)a2) )
    {
      v5 = ++*a4;
    }
    else
    {
      *a4 = -1;
      v5 = -1;
    }
    if ( v5 == -1 )
      break;
  }
}
