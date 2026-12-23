bool __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_conversion_specifier(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this)
{
  bool result; // al
  unsigned int v3; // eax
  bool v4; // [esp-4h] [ebp-4h]

  switch ( *((_DWORD *)this + 18) )
  {
    case 0:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier(
                 this,
                 (__crt_stdio_input::conversion_mode)0);
      break;
    case 1:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier(
                 this,
                 (__crt_stdio_input::conversion_mode)1);
      break;
    case 2:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_integer_specifier(
                 this,
                 0,
                 true);
      break;
    case 3:
      v4 = true;
      goto LABEL_9;
    case 4:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_integer_specifier(
                 this,
                 8u,
                 false);
      break;
    case 5:
      v4 = false;
LABEL_9:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_integer_specifier(
                 this,
                 0xAu,
                 v4);
      break;
    case 6:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_integer_specifier(
                 this,
                 0x10u,
                 false);
      break;
    case 7:
      __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_whitespace(this);
      v3 = __crt_stdio_input::format_string_parser<wchar_t>::length((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 24));
      if ( v3 == 4 )
        result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_floating_point_specifier_t<float>(this);
      else
        result = v3 == 8
              && __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_floating_point_specifier_t<double>(this);
      break;
    case 8:
      result = __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier(
                 this,
                 (__crt_stdio_input::conversion_mode)8);
      break;
    case 9:
      result = *((_BYTE *)this + 48) != 0
            || __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_integer(
                 this,
                 (unsigned int)((*((_DWORD *)this + 4) - *((_DWORD *)this + 2)) >> 1));
      break;
    default:
      result = false;
      break;
  }
  return result;
}
