// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_140(int this)
{
  wchar_t v2; // ax

  v2 = *(_WORD *)(this + 50);
  *(_BYTE *)(this + 60) = 1;
  if ( __crt_stdio_output::stream_output_adapter<wchar_t>::write_character_without_count_update(
         (__crt_stdio_output::stream_output_adapter<wchar_t> *)(this + 1096),
         v2) )
  {
    ++*(_DWORD *)(this + 24);
  }
  else
  {
    *(_DWORD *)(this + 24) = -1;
  }
  return 1;
}
