// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall unknown_libname_177(int this)
{
  _DWORD *v2; // eax
  int result; // eax
  int v4; // [esp+4h] [ebp-8Ch] BYREF
  __crt_locale_pointers v5; // [esp+8h] [ebp-88h] BYREF
  char v6; // [esp+10h] [ebp-80h]
  _DWORD v7[2]; // [esp+14h] [ebp-7Ch] BYREF
  _BYTE v8[112]; // [esp+1Ch] [ebp-74h] BYREF

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v4, **(__crt_locale_pointers *const **)this);
  v2 = *(_DWORD **)(this + 4);
  v7[1] = 0;
  v7[0] = *v2;
  __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>(
    (__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)v8,
    (const struct __crt_stdio_input::stream_input_adapter<char> *)v7,
    *(_QWORD *)*(_DWORD *)(this + 8),
    **(const char *const **)(this + 12),
    &v5,
    **(char *const **)(this + 16));
  result = __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process((__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)v8);
  if ( v6 != 0 )
    *(_DWORD *)(v4 + 848) &= ~2u;
  return result;
}
