char __cdecl string_is_alpha(int a1, unsigned int a2)
{
  int v2; // esi
  const unsigned __int16 *v3; // eax
  int v5; // [esp-8h] [ebp-10h]

  v2 = 0;
  if ( a2 == 0 )
    return 1;
  while ( 1 )
  {
    v5 = *(unsigned __int16 *)(a1 + 2 * v2);
    v3 = __pctype_func();
    if ( __acrt_locale_get_ctype_array_value(v3, v5, 259) == 0 )
      break;
    if ( ++v2 >= a2 )
      return 1;
  }
  return 0;
}
