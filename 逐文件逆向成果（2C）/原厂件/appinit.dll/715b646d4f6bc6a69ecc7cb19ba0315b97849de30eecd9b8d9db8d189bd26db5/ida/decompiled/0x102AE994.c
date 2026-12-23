char __thiscall __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get(
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *this)
{
  int v1; // eax
  int v3; // eax
  int v4; // eax
  unsigned __int64 v6; // 0:edx.4,4:esi.4

  v1 = *((_DWORD *)this + 2);
  v6 = *((_QWORD *)this + 2) + 1LL;
  *((_DWORD *)this + 4) = v6;
  v3 = *((_DWORD *)this + 3) | v1;
  *((_DWORD *)this + 5) = HIDWORD(v6);
  if ( v3 != 0 && v6 > *((_QWORD *)this + 1)
    || (v4 = __crt_stdio_input::string_input_adapter<char>::get(*(__crt_stdio_input::string_input_adapter<char> **)this)) == -1 )
  {
    LOBYTE(v4) = 0;
  }
  return v4;
}
