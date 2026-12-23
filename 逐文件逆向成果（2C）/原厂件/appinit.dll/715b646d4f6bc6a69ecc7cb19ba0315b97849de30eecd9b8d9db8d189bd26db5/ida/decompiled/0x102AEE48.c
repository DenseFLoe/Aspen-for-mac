bool __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_conversion_specifier(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this)
{
  bool result; // al
  bool v2; // [esp-4h] [ebp-4h]

  switch ( *((_DWORD *)this + 16) )
  {
    case 0:
      return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_string_specifier(
               this,
               (__crt_stdio_input::conversion_mode)0);
    case 1:
      return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_string_specifier(
               this,
               (__crt_stdio_input::conversion_mode)1);
    case 2:
      return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_integer_specifier(
               this,
               0,
               true);
    case 3:
      v2 = true;
      goto LABEL_9;
    case 4:
      return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_integer_specifier(
               this,
               8u,
               false);
    case 5:
      v2 = false;
LABEL_9:
      result = __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_integer_specifier(
                 this,
                 0xAu,
                 v2);
      break;
    case 6:
      result = __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_integer_specifier(
                 this,
                 0x10u,
                 false);
      break;
    case 7:
      JUMPOUT(0x102AEF60);
    case 8:
      result = __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_string_specifier(
                 this,
                 (__crt_stdio_input::conversion_mode)8);
      break;
    case 9:
      result = *((_BYTE *)this + 46) != 0
            || __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::write_integer(
                 this,
                 (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 2)));
      break;
    default:
      result = false;
      break;
  }
  return result;
}
