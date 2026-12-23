int __cdecl __crt_strtox::parse_floating_point_possible_nan<char,__crt_strtox::c_string_character_source<char>,char const *>(
        __crt_strtox *this,
        __crt_strtox::c_string_character_source<char> *a2,
        __crt_strtox::c_string_character_source<char> *a3)
{
  int v3; // ecx
  char v4; // dl
  char v5; // cl
  char v7; // cl
  bool v8; // al
  char v9; // dl
  char v10; // cl
  char v11; // dl
  __crt_strtox::c_string_character_source<char> *v13; // [esp+0h] [ebp-14h]
  __crt_strtox::c_string_character_source<char> *v14; // [esp+0h] [ebp-14h]
  _DWORD v15[3]; // [esp+8h] [ebp-Ch] BYREF

  v3 = 0;
  v15[0] = a2;
  v15[1] = this;
  v15[2] = &a3;
  v4 = *(_BYTE *)this;
  do
  {
    if ( v4 != `__crt_strtox::parse_floating_point_possible_nan<char,__crt_strtox::c_string_character_source<char>,char const *>'::`2'::uppercase[v3]
      && v4 != `__crt_strtox::parse_floating_point_possible_nan<char,__crt_strtox::c_string_character_source<char>,char const *>'::`2'::lowercase[v3] )
    {
      `<lambda_32aa245da1b5b882fa96db788295c8b2>::operator()`(v15);
      return 7;
    }
    v4 = **(_BYTE **)a2;
    ++v3;
    ++*(_DWORD *)a2;
    *(_BYTE *)this = v4;
  }
  while ( v3 != 3 );
  __crt_strtox::c_string_character_source<char>::unget(a2, v4);
  a3 = *(__crt_strtox::c_string_character_source<char> **)a2;
  v5 = *(_BYTE *)a3;
  *(_DWORD *)a2 = (char *)a3 + 1;
  *(_BYTE *)this = v5;
  if ( v5 != 40 )
    return (unsigned __int8)`<lambda_32aa245da1b5b882fa96db788295c8b2>::operator()`(v15) != 0 ? 4 : 7;
  v7 = *(_BYTE *)(*(_DWORD *)a2)++;
  *(_BYTE *)this = v7;
  if ( __crt_strtox::parse_floating_point_possible_nan_is_snan<char,__crt_strtox::c_string_character_source<char>>(
         this,
         (char *)a2,
         v13) )
  {
    __crt_strtox::c_string_character_source<char>::unget(a2, *(_BYTE *)this);
    return 5;
  }
  else
  {
    v8 = __crt_strtox::parse_floating_point_possible_nan_is_ind<char,__crt_strtox::c_string_character_source<char>>(
           this,
           (char *)a2,
           v14);
    v9 = *(_BYTE *)this;
    if ( v8 )
    {
      __crt_strtox::c_string_character_source<char>::unget(a2, v9);
      return 6;
    }
    else
    {
      if ( v9 != 41 )
      {
        v10 = *(_BYTE *)this;
        while ( 1 )
        {
          v11 = v10;
          if ( v10 == 0 )
            break;
          if ( (unsigned __int8)(v10 - 48) > 9u
            && (unsigned __int8)(v10 - 97) > 0x19u
            && (unsigned __int8)(v10 - 65) > 0x19u
            && v10 != 95 )
          {
            return (unsigned __int8)`<lambda_32aa245da1b5b882fa96db788295c8b2>::operator()`(v15) != 0 ? 4 : 7;
          }
          v10 = *(_BYTE *)(*(_DWORD *)a2)++;
          *(_BYTE *)this = v10;
          if ( v10 == 41 )
          {
            v11 = 41;
            break;
          }
        }
        if ( v11 != 41 )
          return (unsigned __int8)`<lambda_32aa245da1b5b882fa96db788295c8b2>::operator()`(v15) != 0 ? 4 : 7;
      }
      return 4;
    }
  }
}
