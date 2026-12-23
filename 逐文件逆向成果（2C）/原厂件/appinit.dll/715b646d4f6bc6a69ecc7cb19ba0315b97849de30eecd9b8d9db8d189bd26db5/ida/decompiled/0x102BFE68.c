unsigned __int16 __cdecl fputwc_binary_nolock(unsigned __int16 a1, int a2)
{
  bool v2; // sf

  v2 = *(_DWORD *)(a2 + 8) - 2 < 0;
  *(_DWORD *)(a2 + 8) -= 2;
  if ( v2 )
    return __acrt_stdio_flush_and_write_wide_nolock(a1, a2);
  **(_WORD **)a2 = a1;
  *(_DWORD *)a2 += 2;
  return a1;
}
