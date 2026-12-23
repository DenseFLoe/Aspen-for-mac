// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall unknown_libname_151(int this, int a2, int a3)
{
  int v4; // edi
  _BYTE *i; // esi

  v4 = 0;
  for ( i = *(_BYTE **)(this + 52); v4 < a2; ++v4 )
  {
    if ( *i == 0 )
      break;
    if ( __acrt_locale_get_ctype_array_value(
           ***(const unsigned __int16 *const ***)(this + 8),
           (unsigned __int8)*i,
           0x8000) != 0 )
      ++i;
    ++i;
  }
  return v4;
}
