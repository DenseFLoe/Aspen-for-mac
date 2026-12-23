// Microsoft VisualC universal runtime
int __thiscall `<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(int this)
{
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(
    *(__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> **)this,
    **(_WORD **)(this + 4));
  **(_WORD **)(this + 4) = 0;
  return unknown_libname_180(**(_DWORD **)(this + 8), *(_DWORD *)(*(_DWORD *)(this + 8) + 4));
}
