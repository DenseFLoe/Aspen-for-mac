void __thiscall __crt_stdio_input::string_input_adapter<char>::unget(
        __crt_stdio_input::string_input_adapter<char> *this,
        int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 2);
  if ( v2 != *(_DWORD *)this && (v2 != *((_DWORD *)this + 1) || a2 != -1) )
    *((_DWORD *)this + 2) = v2 - 1;
}
