char __thiscall sub_102A11DB(int this)
{
  char result; // al

  result = unknown_libname_143(0);
  if ( result != 0 )
  {
    __crt_stdio_output::string_output_adapter<char>::write_character(
      (__crt_stdio_output::string_output_adapter<char> *)(this + 1096),
      *(_BYTE *)(this + 49),
      (int *const)(this + 24));
    return 1;
  }
  return result;
}
