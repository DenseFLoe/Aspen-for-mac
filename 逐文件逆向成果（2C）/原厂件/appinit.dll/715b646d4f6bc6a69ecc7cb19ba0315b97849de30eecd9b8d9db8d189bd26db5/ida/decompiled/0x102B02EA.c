char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::write_character(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this,
        wchar_t *const a2,
        unsigned int a3,
        wchar_t **a4,
        unsigned int *a5,
        unsigned __int8 a6)
{
  wchar_t DstCh; // [esp+8h] [ebp-8h] BYREF
  char SrcCh; // [esp+Ch] [ebp-4h] BYREF
  char v10; // [esp+Dh] [ebp-3h]

  SrcCh = a6;
  v10 = 0;
  if ( (__pctype_func()[a6] & 0x8000u) != 0 )
    v10 = __crt_stdio_input::string_input_adapter<char>::get((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8));
  DstCh = 63;
  _mbtowc_l(&DstCh, &SrcCh, *(_DWORD *)(**((_DWORD **)this + 26) + 4), *((_locale_t *)this + 26));
  *(*a4)++ = (char)a6;
  --*a5;
  return 1;
}
