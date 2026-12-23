// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_142(int this, int a2)
{
  char v3; // bl
  const unsigned __int16 *const **v4; // eax
  char *v5; // eax
  char v6; // cl

  v3 = *(_BYTE *)(this + 49);
  v4 = *(const unsigned __int16 *const ***)(this + 8);
  *(_BYTE *)(this + 60) = 0;
  if ( __acrt_locale_get_ctype_array_value(**v4, v3, 0x8000) == 0 )
    return 1;
  if ( __crt_stdio_output::stream_output_adapter<char>::write_character_without_count_update(
         (__crt_stdio_output::stream_output_adapter<char> *)(this + 1096),
         v3) )
  {
    ++*(_DWORD *)(this + 24);
  }
  else
  {
    *(_DWORD *)(this + 24) = -1;
  }
  v5 = *(char **)(this + 16);
  v6 = *v5;
  *(_BYTE *)(this + 49) = *v5;
  *(_DWORD *)(this + 16) = v5 + 1;
  if ( v6 != 0 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
