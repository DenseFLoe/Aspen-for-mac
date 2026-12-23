char __cdecl __acrt_stdio_parse_mode_n(struct __acrt_stdio_stream_mode *a1, bool *a2)
{
  if ( *a2 )
    return 0;
  *a2 = true;
  *((_DWORD *)a1 + 1) &= ~0x800u;
  return 1;
}
