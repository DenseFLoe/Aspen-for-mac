void __thiscall __crt_strtox::c_string_character_source<char>::unget(
        __crt_strtox::c_string_character_source<char> *this,
        char a2)
{
  _BYTE *v2; // eax

  v2 = (_BYTE *)(*(_DWORD *)this - 1);
  *(_DWORD *)this = v2;
  if ( a2 != 0 && *v2 != a2 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
}
