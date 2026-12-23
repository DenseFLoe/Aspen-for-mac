unsigned int __cdecl convert_to_stat_mode(char a1, wchar_t *Str)
{
  bool v2; // zf
  __int16 v3; // ax
  unsigned int v4; // esi
  wchar_t *v5; // eax
  const wchar_t *v6; // edi

  if ( (a1 & 0x10) != 0 || (v2 = !is_root_or_empty(Str), v3 = -32512, !v2) )
    v3 = 16704;
  v4 = (unsigned __int16)(v3 | ~(a1 << 7) & 0x80);
  if ( Str != nullptr )
  {
    v5 = wcsrchr(Str, 0x2Eu);
    v6 = v5;
    if ( v5 != nullptr
      && (_wcsicmp(v5, L".exe") == 0
       || _wcsicmp(v6, L".cmd") == 0
       || _wcsicmp(v6, L".bat") == 0
       || _wcsicmp(v6, L".com") == 0) )
    {
      v4 |= 0x40u;
    }
  }
  return (v4 >> 3) & 0x38 | v4 | (((v4 >> 3) & 0x38 | v4) >> 6) & 7;
}
