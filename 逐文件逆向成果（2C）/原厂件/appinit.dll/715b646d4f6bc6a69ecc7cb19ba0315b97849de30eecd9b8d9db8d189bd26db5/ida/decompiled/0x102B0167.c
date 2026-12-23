void __thiscall __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        wchar_t a2)
{
  int v2; // eax
  int v4; // eax
  unsigned __int64 v5; // 0:edx.4,4:esi.4

  v2 = *((_DWORD *)this + 2);
  v5 = *((_QWORD *)this + 2) - 1LL;
  *((_DWORD *)this + 4) = v5;
  v4 = *((_DWORD *)this + 3) | v2;
  *((_DWORD *)this + 5) = HIDWORD(v5);
  if ( (v4 == 0 || v5 <= *((_QWORD *)this + 1)) && a2 != 0 && a2 != 0xFFFF )
    __crt_stdio_input::string_input_adapter<wchar_t>::unget(
      *(__crt_stdio_input::string_input_adapter<wchar_t> **)this,
      a2);
}
