// Alternative name is '?validate@?$c_string_character_source@_W@__crt_strtox@@QBE_NXZ'
char __thiscall __crt_strtox::c_string_character_source<char>::validate(
        __crt_strtox::c_string_character_source<char> *this)
{
  if ( *(_DWORD *)this != 0 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
