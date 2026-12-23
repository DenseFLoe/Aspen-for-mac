char __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_integer(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        unsigned __int64 a2)
{
  _QWORD *v2; // esi
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax

  *((_DWORD *)this + 21) += 4;
  v2 = *(_QWORD **)(*((_DWORD *)this + 21) - 4);
  if ( v2 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  v4 = __crt_stdio_input::format_string_parser<wchar_t>::length((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 24))
     - 1;
  if ( v4 != 0 )
  {
    v5 = v4 - 1;
    if ( v5 != 0 )
    {
      v6 = v5 - 2;
      if ( v6 != 0 )
      {
        if ( v6 != 4 )
          return 0;
        *v2 = a2;
      }
      else
      {
        *(_DWORD *)v2 = a2;
      }
    }
    else
    {
      *(_WORD *)v2 = a2;
    }
  }
  else
  {
    *(_BYTE *)v2 = a2;
  }
  return 1;
}
