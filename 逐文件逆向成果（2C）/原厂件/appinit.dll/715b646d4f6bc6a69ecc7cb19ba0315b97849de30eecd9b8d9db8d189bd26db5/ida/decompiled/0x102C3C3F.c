char __cdecl __acrt_stdio_parse_mode_D(struct __acrt_stdio_stream_mode *a1)
{
  if ( (*(_DWORD *)a1 & 0x40) != 0 )
    return 0;
  *(_DWORD *)a1 |= 0x40u;
  return 1;
}
