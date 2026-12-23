void __thiscall __crt_stdio_input::string_input_adapter<wchar_t>::unget(
        __crt_stdio_input::string_input_adapter<wchar_t> *this,
        unsigned __int16 a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 2);
  if ( v2 != *(_DWORD *)this && (v2 != *((_DWORD *)this + 1) || a2 != 0xFFFF) )
    *((_DWORD *)this + 2) = v2 - 2;
}
