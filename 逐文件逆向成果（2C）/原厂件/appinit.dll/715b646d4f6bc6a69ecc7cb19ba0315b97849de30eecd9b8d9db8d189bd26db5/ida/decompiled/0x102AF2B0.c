bool __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_state(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this)
{
  unsigned __int16 v2; // ax
  bool result; // al

  switch ( *((_DWORD *)this + 10) )
  {
    case 2:
      return __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_whitespace(this);
    case 3:
      v2 = __crt_stdio_input::string_input_adapter<wchar_t>::get((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8));
      if ( v2 != 0xFFFF )
      {
        if ( v2 == *((_WORD *)this + 22) )
          return true;
        __crt_stdio_input::string_input_adapter<wchar_t>::unget(
          (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8),
          v2);
      }
      return false;
    case 4:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_conversion_specifier(this);
      if ( result && *((_DWORD *)this + 18) != 9 && *((_BYTE *)this + 48) == 0 )
        ++*((_DWORD *)this + 22);
      return result;
    default:
      return false;
  }
}
