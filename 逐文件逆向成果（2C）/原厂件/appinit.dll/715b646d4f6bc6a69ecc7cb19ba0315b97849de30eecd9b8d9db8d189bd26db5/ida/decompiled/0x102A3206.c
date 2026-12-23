void __thiscall __crt_stdio_output::output_adapter_common<wchar_t,__crt_stdio_output::stream_output_adapter<wchar_t>>::write_string_impl(
        FILE **this,
        const wchar_t *a2,
        int a3,
        int *const a4,
        int **a5)
{
  FILE **v5; // edx
  int *v6; // esi
  int *v7; // eax
  wchar_t *v8; // ebx
  int v9; // eax
  int *v10; // eax
  const wchar_t *v11; // [esp+8h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-8h]

  v5 = this;
  v6 = *a5;
  if ( *a5 == nullptr )
  {
    v7 = _errno();
    v5 = this;
    v6 = v7;
    *a5 = v7;
  }
  v8 = (wchar_t *)a2;
  v9 = *v6;
  *v6 = 0;
  v12 = v9;
  v11 = &a2[a3];
  if ( a2 == v11 )
    goto LABEL_15;
  while ( 1 )
  {
    if ( !__crt_stdio_output::stream_output_adapter<wchar_t>::write_character_without_count_update(v5, *v8) )
    {
      v10 = *a5;
      if ( *a5 == nullptr )
      {
        v10 = _errno();
        *a5 = v10;
      }
      if ( *v10 != 42 )
        break;
      if ( !__crt_stdio_output::stream_output_adapter<wchar_t>::write_character_without_count_update(this, 0x3Fu) )
      {
        *a4 = -1;
        goto LABEL_11;
      }
    }
    ++*a4;
LABEL_11:
    v5 = this;
    if ( ++v8 == v11 )
      goto LABEL_14;
  }
  *a4 = -1;
LABEL_14:
  v9 = v12;
LABEL_15:
  if ( *v6 == 0 && v9 != 0 )
    *v6 = v9;
}
