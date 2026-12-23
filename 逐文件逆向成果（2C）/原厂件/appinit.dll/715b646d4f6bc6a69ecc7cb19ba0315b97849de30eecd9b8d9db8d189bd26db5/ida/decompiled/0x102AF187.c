char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_literal_character_tchar(
        FILE **this,
        unsigned __int8 a2)
{
  int v3; // eax

  if ( (__pctype_func()[a2] & 0x8000u) == 0 )
    return 1;
  v3 = _getc_nolock(*(this + 2));
  if ( v3 != -1 )
    *(this + 3) = (FILE *)((char *)*(this + 3) + 1);
  if ( v3 == *((unsigned __int8 *)this + 37) )
    return 1;
  __crt_stdio_input::stream_input_adapter<char>::unget((__crt_stdio_input::stream_input_adapter<char> *)(this + 2), v3);
  __crt_stdio_input::stream_input_adapter<char>::unget(
    (__crt_stdio_input::stream_input_adapter<char> *)(this + 2),
    (char)a2);
  return 0;
}
