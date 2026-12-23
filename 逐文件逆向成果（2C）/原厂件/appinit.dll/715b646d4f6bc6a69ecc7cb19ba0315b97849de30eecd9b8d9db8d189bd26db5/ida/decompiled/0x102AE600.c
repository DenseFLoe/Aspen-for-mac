// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall `<lambda_c7c3f778895f47e7f4eff38a8fef279a>::operator()`(int this)
{
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::unget(
    *(__crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> **)this,
    **(_BYTE **)(this + 4));
  **(_BYTE **)(this + 4) = 0;
  return unknown_libname_180(**(_DWORD **)(this + 8), *(_DWORD *)(*(_DWORD *)(this + 8) + 4));
}
