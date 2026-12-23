int __cdecl __crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::c_string_character_source<char>,char const *>(
        __crt_strtox *this,
        char **a2,
        __crt_strtox::c_string_character_source<char> *a3)
{
  int v3; // edx
  char v4; // cl
  char v5; // al
  int v6; // edi
  char v7; // cl
  int v8; // edx
  char v9; // al
  __crt_strtox::c_string_character_source<char> *v12; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v4 = *(_BYTE *)this;
  v5 = *(_BYTE *)this;
  v6 = 3;
  do
  {
    if ( v4 != `__crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::c_string_character_source<char>,char const *>'::`2'::inf_uppercase[v3]
      && v4 != `__crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::c_string_character_source<char>,char const *>'::`2'::inf_lowercase[v3] )
    {
      __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v5);
      v6 = 7;
      goto LABEL_13;
    }
    v4 = **a2;
    ++v3;
    ++*a2;
    *(_BYTE *)this = v4;
    v5 = v4;
  }
  while ( v3 != 3 );
  __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v4);
  v12 = (__crt_strtox::c_string_character_source<char> *)*a2;
  v7 = *(*a2)++;
  v8 = 0;
  *(_BYTE *)this = v7;
  v9 = v7;
  while ( v7 == `__crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::c_string_character_source<char>,char const *>'::`2'::inity_uppercase[v8]
       || v7 == `__crt_strtox::parse_floating_point_possible_infinity<char,__crt_strtox::c_string_character_source<char>,char const *>'::`2'::inity_lowercase[v8] )
  {
    v7 = **a2;
    ++v8;
    ++*a2;
    *(_BYTE *)this = v7;
    v9 = v7;
    if ( v8 == 5 )
    {
      __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v7);
      return v6;
    }
  }
  __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)a2, v9);
  a3 = v12;
LABEL_13:
  *(_BYTE *)this = 0;
  *a2 = (char *)a3;
  return v6;
}
