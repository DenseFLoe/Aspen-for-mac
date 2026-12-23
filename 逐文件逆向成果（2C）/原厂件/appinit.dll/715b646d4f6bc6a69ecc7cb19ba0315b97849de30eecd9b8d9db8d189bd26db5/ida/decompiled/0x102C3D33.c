char __cdecl __acrt_stdio_parse_mode_x(struct __acrt_stdio_stream_mode *a1)
{
  if ( (*(_DWORD *)a1 & 0x200) == 0 )
    return 0;
  *(_DWORD *)a1 |= 0x400u;
  return 1;
}
