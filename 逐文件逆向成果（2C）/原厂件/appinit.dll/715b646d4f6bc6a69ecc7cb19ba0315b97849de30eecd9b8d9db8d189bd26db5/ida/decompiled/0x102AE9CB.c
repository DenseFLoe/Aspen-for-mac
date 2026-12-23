int __thiscall __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *this)
{
  int v1; // eax
  int v3; // eax
  int result; // eax
  unsigned __int64 v5; // 0:edx.4,4:esi.4

  v1 = *((_DWORD *)this + 2);
  v5 = *((_QWORD *)this + 2) + 1LL;
  *((_DWORD *)this + 4) = v5;
  v3 = *((_DWORD *)this + 3) | v1;
  *((_DWORD *)this + 5) = HIDWORD(v5);
  if ( v3 != 0 && v5 > *((_QWORD *)this + 1) )
    return 0;
  result = __crt_stdio_input::string_input_adapter<wchar_t>::get(*(__crt_stdio_input::string_input_adapter<wchar_t> **)this);
  if ( (_WORD)result == 0xFFFF )
    return 0;
  return result;
}
