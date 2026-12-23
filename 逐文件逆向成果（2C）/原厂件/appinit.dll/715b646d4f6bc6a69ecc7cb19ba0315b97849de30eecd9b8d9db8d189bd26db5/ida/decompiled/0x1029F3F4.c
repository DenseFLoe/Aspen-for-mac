void __thiscall __crt_strtox::c_string_character_source<wchar_t>::unget(
        __crt_strtox::c_string_character_source<wchar_t> *this,
        wchar_t a2)
{
  _WORD *v2; // eax

  v2 = (_WORD *)(*(_DWORD *)this - 2);
  *(_DWORD *)this = v2;
  if ( a2 != 0 && *v2 != a2 )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
}
