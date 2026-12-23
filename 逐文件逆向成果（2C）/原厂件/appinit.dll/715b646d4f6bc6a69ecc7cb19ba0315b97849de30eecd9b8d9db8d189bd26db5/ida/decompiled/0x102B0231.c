// Alternative name is '?validate@?$input_adapter_character_source@V?$string_input_adapter@D@__crt_stdio_input@@@__crt_strtox@@QBE_NXZ'
// Alternative name is '?validate@?$input_adapter_character_source@V?$string_input_adapter@_W@__crt_stdio_input@@@__crt_strtox@@QBE_NXZ'
char __thiscall __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::validate(
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *this)
{
  if ( *(_DWORD *)this != 0 && *((_DWORD *)this + 6) != 0 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
