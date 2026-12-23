char __thiscall sub_102A11A1(int this)
{
  char result; // al

  result = unknown_libname_142(0);
  if ( result != 0 )
  {
    if ( __crt_stdio_output::stream_output_adapter<char>::write_character_without_count_update(
           (__crt_stdio_output::stream_output_adapter<char> *)(this + 1096),
           *(_BYTE *)(this + 49)) )
    {
      ++*(_DWORD *)(this + 24);
    }
    else
    {
      *(_DWORD *)(this + 24) = -1;
    }
    return 1;
  }
  return result;
}
