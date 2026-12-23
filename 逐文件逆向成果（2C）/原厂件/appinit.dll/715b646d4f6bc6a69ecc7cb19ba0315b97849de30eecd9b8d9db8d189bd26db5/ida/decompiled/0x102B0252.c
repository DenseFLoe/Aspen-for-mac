// Alternative name is '?validate@?$string_input_adapter@_W@__crt_stdio_input@@QAE_NXZ'
char __thiscall __crt_stdio_input::string_input_adapter<char>::validate(
        __crt_stdio_input::string_input_adapter<char> *this)
{
  unsigned int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 != 0 && v1 <= *((_DWORD *)this + 1) )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
