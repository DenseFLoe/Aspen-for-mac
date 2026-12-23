char __cdecl __crt_strtox::parse_floating_point_possible_nan_is_snan<char,__crt_strtox::c_string_character_source<char>>(
        __crt_strtox *this,
        char *a2)
{
  char v2; // dl
  int v3; // ecx
  char v4; // bl

  v2 = 0;
  v3 = 0;
  v4 = *(_BYTE *)this;
  while ( v4 == `__crt_strtox::parse_floating_point_possible_nan_is_snan<char,__crt_strtox::c_string_character_source<char>>'::`2'::uppercase[v3]
       || v4 == `__crt_strtox::parse_floating_point_possible_nan_is_snan<char,__crt_strtox::c_string_character_source<char>>'::`2'::lowercase[v3] )
  {
    v4 = **(_BYTE **)a2;
    ++v3;
    ++*(_DWORD *)a2;
    *(_BYTE *)this = v4;
    if ( v3 == 5 )
      return 1;
  }
  return v2;
}
