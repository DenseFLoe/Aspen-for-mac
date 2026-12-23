char __thiscall __crt_stdio_input::format_string_parser<wchar_t>::scan_scanset_range(void **this)
{
  void **v1; // esi
  void **v2; // ebx
  wchar_t *v4; // edi
  wchar_t v5; // dx
  wchar_t *v6; // ecx
  wchar_t v7; // ax
  wchar_t *v8; // edx
  wchar_t *v9; // eax
  wchar_t v10; // cx
  wchar_t v11; // bx
  __int16 v12; // bx
  wchar_t v13; // di
  wchar_t v14; // [esp+8h] [ebp-20h]
  __crt_stdio_input::scanset_buffer<wchar_t> *v16; // [esp+10h] [ebp-18h]
  wchar_t *v17; // [esp+18h] [ebp-10h]
  wchar_t v18; // [esp+1Ch] [ebp-Ch]
  wchar_t *v19; // [esp+20h] [ebp-8h]

  v1 = this;
  v2 = this + 13;
  v16 = (__crt_stdio_input::scanset_buffer<wchar_t> *)(this + 13);
  if ( __crt_stdio_input::scanset_storage<2>::data(this + 13) == nullptr )
  {
    __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error(
      (__crt_stdio_input::format_string_parser<wchar_t> *)v1,
      12);
    return 0;
  }
  __crt_stdio_input::scanset_buffer<wchar_t>::reset(v2);
  v4 = (wchar_t *)v1[2];
  v19 = v4;
  v5 = *v4;
  v14 = *v4;
  v6 = v4;
  if ( *v4 == 94 )
  {
    v6 = ++v4;
    v1[2] = v4;
    v19 = v4;
    v5 = *v4;
  }
  if ( v5 == 93 )
  {
    v1[2] = v4 + 1;
    __crt_stdio_input::scanset_buffer<wchar_t>::set((__crt_stdio_input::scanset_buffer<wchar_t> *)v2, 0x5Du);
    v4 = (wchar_t *)v1[2];
    v6 = v4;
    v19 = v4;
    v5 = *v4;
  }
  v7 = v5;
  v17 = nullptr;
  if ( v5 != 93 )
  {
    v8 = v4;
    do
    {
      v18 = v7;
      if ( v7 == 0 )
        break;
      if ( v7 == 45 )
      {
        if ( v8 - 1 != v17 && v8 != v4 )
        {
          v9 = v8 + 1;
          if ( v8[1] != 93 )
          {
            v10 = *(v8 - 1);
            v11 = *v9;
            v17 = v8 + 1;
            if ( v10 > *v9 )
            {
              v10 = *v9;
              v11 = *(v8 - 1);
            }
            v12 = v11 + 1;
            if ( v10 != v12 )
            {
              v13 = v10;
              do
                __crt_stdio_input::scanset_buffer<wchar_t>::set(v16, v13++);
              while ( v13 != v12 );
              v1 = this;
              v4 = v19;
            }
            goto LABEL_23;
          }
        }
        v7 = v18;
      }
      __crt_stdio_input::scanset_buffer<wchar_t>::set((__crt_stdio_input::scanset_buffer<wchar_t> *)v2, v7);
LABEL_23:
      v6 = (wchar_t *)((char *)v1[2] + 2);
      v8 = v6;
      v1[2] = v6;
      v7 = *v6;
      v2 = v1 + 13;
    }
    while ( *v6 != 93 );
  }
  if ( *v6 == 0 )
  {
    __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error(
      (__crt_stdio_input::format_string_parser<wchar_t> *)v1,
      22);
    return 0;
  }
  if ( v14 == 94 )
  {
    __crt_stdio_input::scanset_buffer<wchar_t>::invert(v2);
    v6 = (wchar_t *)v1[2];
  }
  v1[2] = v6 + 1;
  return 1;
}
