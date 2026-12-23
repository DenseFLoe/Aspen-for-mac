char __thiscall __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::get(
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *this)
{
  int v1; // eax
  int v3; // eax
  int v4; // esi
  int v5; // eax
  unsigned __int64 v7; // 0:edx.4,4:esi.4

  v1 = *((_DWORD *)this + 2);
  v7 = *((_QWORD *)this + 2) + 1LL;
  *((_DWORD *)this + 4) = v7;
  v3 = *((_DWORD *)this + 3) | v1;
  *((_DWORD *)this + 5) = HIDWORD(v7);
  if ( v3 != 0 && v7 > *((_QWORD *)this + 1) || (v4 = *(_DWORD *)this, (v5 = _getc_nolock(**(FILE ***)this)) == -1) )
    LOBYTE(v5) = 0;
  else
    ++*(_DWORD *)(v4 + 4);
  return v5;
}
