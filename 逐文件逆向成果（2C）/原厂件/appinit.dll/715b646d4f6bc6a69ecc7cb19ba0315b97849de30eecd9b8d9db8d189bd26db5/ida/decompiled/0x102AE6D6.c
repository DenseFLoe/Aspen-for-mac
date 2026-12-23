// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall `<lambda_f765c90ab33e8386abf09c0f079d37e9>::operator()`(int this)
{
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::unget(
    *(__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> **)this,
    **(_BYTE **)(this + 4));
  **(_BYTE **)(this + 4) = 0;
  return unknown_libname_180(**(_DWORD **)(this + 8), *(_DWORD *)(*(_DWORD *)(this + 8) + 4));
}
