int __thiscall __crt_stdio_input::string_input_adapter<wchar_t>::get(
        __crt_stdio_input::string_input_adapter<wchar_t> *this)
{
  unsigned __int16 *v2; // ecx
  int result; // eax

  v2 = *((unsigned __int16 **)this + 2);
  if ( v2 == *((unsigned __int16 **)this + 1) )
    return 0xFFFF;
  result = *v2;
  *((_DWORD *)this + 2) = v2 + 1;
  return result;
}
