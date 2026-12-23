// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_141(int this)
{
  *(_BYTE *)(this + 60) = 1;
  __crt_stdio_output::string_output_adapter<wchar_t>::write_character(
    (__crt_stdio_output::string_output_adapter<wchar_t> *)(this + 1096),
    *(_WORD *)(this + 50),
    (int *const)(this + 24));
  return 1;
}
