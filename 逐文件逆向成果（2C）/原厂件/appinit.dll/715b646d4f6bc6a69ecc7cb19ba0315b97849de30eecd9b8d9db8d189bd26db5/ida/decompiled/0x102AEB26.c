char __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::is_character_allowed_in_string(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        __crt_stdio_input::conversion_mode a2,
        wchar_t a3)
{
  if ( a3 == 0xFFFF )
    return 0;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      if ( (unsigned __int16)(a3 - 9) <= 4u || a3 == 32 )
        return 0;
    }
    else if ( a2 != 8
           || !__crt_stdio_input::scanset_buffer<wchar_t>::test(
                 (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 76),
                 a3) )
    {
      return 0;
    }
  }
  return 1;
}
