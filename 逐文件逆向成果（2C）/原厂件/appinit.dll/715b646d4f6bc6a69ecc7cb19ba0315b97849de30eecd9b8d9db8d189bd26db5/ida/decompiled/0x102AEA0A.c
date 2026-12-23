int __thiscall __crt_stdio_input::string_input_adapter<char>::get(__crt_stdio_input::string_input_adapter<char> *this)
{
  unsigned __int8 *v2; // ecx
  int result; // eax

  v2 = *((unsigned __int8 **)this + 2);
  if ( v2 == *((unsigned __int8 **)this + 1) )
    return -1;
  result = *v2;
  *((_DWORD *)this + 2) = v2 + 1;
  return result;
}
