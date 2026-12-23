char __cdecl __acrt_stdio_parse_mode_plus(struct __acrt_stdio_stream_mode *a1, bool *a2)
{
  if ( *a2 )
    return 0;
  *a2 = true;
  if ( (*(_DWORD *)a1 & 2) != 0 )
    return 0;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFFFFFFFC | 2;
  *((_DWORD *)a1 + 1) = *((_DWORD *)a1 + 1) & 0xFFFFFFF8 | 4;
  return 1;
}
