int __cdecl __crt_stdio_input::skip_whitespace<__crt_stdio_input::stream_input_adapter,char>(
        FILE **this,
        _locale_t Locale)
{
  int v2; // eax
  int v3; // ebx

  do
  {
    v2 = _getc_nolock(*this);
    v3 = v2;
    if ( v2 == -1 )
      break;
    *(this + 1) = (FILE *)((char *)*(this + 1) + 1);
  }
  while ( _ischartype_l((unsigned __int8)v2, 8, Locale) != 0 );
  return v3;
}
