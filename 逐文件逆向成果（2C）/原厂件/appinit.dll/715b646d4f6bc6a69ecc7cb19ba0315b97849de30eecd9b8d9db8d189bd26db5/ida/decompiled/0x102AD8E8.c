char __thiscall sub_102AD8E8(int this)
{
  SLD_STATUS v2; // eax
  __int64 v4[4]; // [esp-24h] [ebp-38h] BYREF
  struct __crt_strtox::floating_point_string *v5; // [esp-4h] [ebp-18h]
  double v6; // [esp+4h] [ebp-10h] BYREF
  bool v7; // [esp+13h] [ebp-1h] BYREF

  v5 = (struct __crt_strtox::floating_point_string *)&v6;
  v7 = false;
  v6 = 0.0;
  __crt_strtox::make_input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)v4,
    (__crt_stdio_input::string_input_adapter<char> *)(this + 8),
    *(_QWORD *)(this + 40),
    &v7);
  v2 = unknown_libname_89(
         *(_locale_t *)(this + 96),
         v4[0],
         SHIDWORD(v4[0]),
         v4[1],
         SHIDWORD(v4[1]),
         v4[2],
         (_BYTE *)v4[3],
         SHIDWORD(v4[3]),
         v5);
  if ( !v7 || v2 == 1 )
    return 0;
  if ( *(_BYTE *)(this + 38) != 0 )
    return 1;
  return unknown_libname_174(&v6);
}
