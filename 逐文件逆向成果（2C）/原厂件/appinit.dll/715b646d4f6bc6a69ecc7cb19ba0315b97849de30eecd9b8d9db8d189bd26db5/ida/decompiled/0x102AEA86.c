// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::is_character_allowed_in_string(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *this,
        __crt_stdio_input::conversion_mode a2,
        int a3)
{
  if ( a3 == -1 )
    return 0;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      if ( a3 >= 9 && a3 <= 13 || a3 == 32 )
        return 0;
    }
    else if ( a2 != 8 || ((unsigned __int8)(1 << (a3 & 7)) & *((_BYTE *)this + ((unsigned __int8)a3 >> 3) + 60)) == 0 )
    {
      return 0;
    }
  }
  return 1;
}
