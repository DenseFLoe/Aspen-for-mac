bool __userpurge __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_integer_specifier@<al>(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *this@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        int a4)
{
  unsigned __int64 v5; // rax
  __int64 v7[4]; // [esp-28h] [ebp-34h] BYREF
  int v8; // [esp-8h] [ebp-14h]
  int v9; // [esp-4h] [ebp-10h]
  bool v10; // [esp+Bh] [ebp-1h] BYREF

  __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_whitespace(this);
  v9 = a4;
  v10 = false;
  v8 = a3;
  __crt_strtox::make_input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)v7,
    (__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)((char *)this + 8),
    *((_QWORD *)this + 5),
    &v10);
  LODWORD(v5) = __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>>(
                  a2,
                  *((__crt_locale_pointers **)this + 24),
                  v7[0],
                  SHIDWORD(v7[0]),
                  v7[1],
                  SHIDWORD(v7[1]),
                  v7[2],
                  (_BYTE *)v7[3],
                  SHIDWORD(v7[3]),
                  v8,
                  v9);
  if ( !v10 )
    return false;
  if ( *((_BYTE *)this + 38) != 0 )
    return true;
  return __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::write_integer(this, v5);
}
