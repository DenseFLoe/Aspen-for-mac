char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::write_character(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *this,
        wchar_t *const a2,
        unsigned int a3,
        wchar_t **a4,
        unsigned int *a5,
        unsigned __int8 a6)
{
  int v7; // eax
  wchar_t DstCh; // [esp+8h] [ebp-8h] BYREF
  char SrcCh; // [esp+Ch] [ebp-4h] BYREF
  char v11; // [esp+Dh] [ebp-3h]

  SrcCh = a6;
  v11 = 0;
  if ( (__pctype_func()[a6] & 0x8000u) != 0 )
  {
    v7 = _getc_nolock(*((FILE **)this + 2));
    if ( v7 != -1 )
      ++*((_DWORD *)this + 3);
    v11 = v7;
  }
  DstCh = 63;
  _mbtowc_l(&DstCh, &SrcCh, *(_DWORD *)(**((_DWORD **)this + 24) + 4), *((_locale_t *)this + 24));
  *(*a4)++ = (char)a6;
  --*a5;
  return 1;
}
