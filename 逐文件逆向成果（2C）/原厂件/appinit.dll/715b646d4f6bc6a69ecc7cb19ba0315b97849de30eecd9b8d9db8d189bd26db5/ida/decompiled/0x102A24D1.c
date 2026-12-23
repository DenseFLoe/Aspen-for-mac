// Microsoft VisualC universal runtime
char __thiscall unknown_libname_63(unsigned __int16 *this)
{
  int v2; // eax
  int v3; // eax
  __int16 v4; // cx
  char *v5; // eax
  unsigned int v6; // eax
  char *v7; // ebx
  rsize_t v8; // eax
  __int16 v9; // ax
  const char *v10; // edx
  char v11; // al
  char *v13; // [esp-20h] [ebp-34h]
  rsize_t v14; // [esp-1Ch] [ebp-30h]
  int v15; // [esp-18h] [ebp-2Ch]
  size_t v16; // [esp-14h] [ebp-28h]
  int v17; // [esp-10h] [ebp-24h]
  int v18; // [esp-Ch] [ebp-20h]
  __crt_locale_pointers *v19; // [esp-8h] [ebp-1Ch]
  int v20; // [esp-4h] [ebp-18h]
  double v21; // [esp+Ch] [ebp-8h] BYREF

  *((_DWORD *)this + 8) |= 0x10u;
  v2 = *((_DWORD *)this + 10);
  if ( v2 >= 0 )
  {
    if ( v2 == 0 )
    {
      v4 = *(this + 25);
      if ( v4 == 103 || (v2 = 0, v4 == 71) )
      {
        *((_DWORD *)this + 10) = 1;
        v2 = 1;
      }
    }
  }
  else
  {
    v3 = *(this + 25);
    if ( v3 == 97 || v3 == 65 )
      v20 = 13;
    else
      v20 = 6;
    v2 = v20;
    *((_DWORD *)this + 10) = v20;
  }
  if ( __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<char>(
         (__crt_stdio_output::formatting_buffer *)(this + 32),
         v2 + 349) == 0 )
    *((_DWORD *)this + 10) = __crt_stdio_output::formatting_buffer::count<char>((__crt_stdio_output::formatting_buffer *)(this + 32))
                           - 349;
  v5 = *((char **)this + 273);
  if ( v5 == nullptr )
    v5 = (char *)(this + 32);
  *((_DWORD *)this + 13) = v5;
  *((_DWORD *)this + 5) += 8;
  v21 = *(double *)(*((_DWORD *)this + 5) - 8);
  v6 = __crt_stdio_output::formatting_buffer::count<char>((__crt_stdio_output::formatting_buffer *)(this + 32));
  v7 = *((char **)this + 273);
  if ( v7 == nullptr )
    v7 = (char *)(this + 32);
  v19 = *((__crt_locale_pointers **)this + 2);
  v18 = *((_DWORD *)this + 1);
  v17 = *(_DWORD *)this;
  v16 = *((_DWORD *)this + 10);
  v15 = *((char *)this + 50);
  v14 = v6;
  v13 = __crt_stdio_output::formatting_buffer::scratch_data<char>((__crt_stdio_output::formatting_buffer *)(this + 32));
  v8 = __crt_stdio_output::formatting_buffer::count<char>((__crt_stdio_output::formatting_buffer *)(this + 32));
  __acrt_fp_format(&v21, v7, v8, v13, v14, v15, v16, v17, v18, v19, 1);
  if ( (*((_DWORD *)this + 8) & 0x20) != 0 && *((_DWORD *)this + 10) == 0 )
    __crt_stdio_output::force_decimal_point(*((__crt_stdio_output **)this + 13), *((char **)this + 2));
  v9 = *(this + 25);
  if ( (v9 == 103 || v9 == 71) && (*((_DWORD *)this + 8) & 0x20) == 0 )
    __crt_stdio_output::crop_zeroes(*((__crt_stdio_output **)this + 13), *((char **)this + 2));
  v10 = *((const char **)this + 13);
  v11 = *v10;
  if ( *v10 == 45 )
  {
    *((_DWORD *)this + 8) |= 0x40u;
    *((_DWORD *)this + 13) = ++v10;
    v11 = *v10;
  }
  if ( v11 == 105 || v11 == 73 || v11 == 110 || v11 == 78 )
  {
    *((_DWORD *)this + 8) &= ~8u;
    *(this + 25) = 115;
  }
  *((_DWORD *)this + 14) = strlen(v10);
  return 1;
}
