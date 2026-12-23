__int16 __fastcall _wdtoxmode(unsigned __int8 a1, _WORD *a2)
{
  __int16 v2; // ax
  _WORD *v3; // rcx
  __int16 v4; // bx
  unsigned __int16 v5; // bx
  wchar_t *v6; // rax
  const wchar_t *v7; // rdi

  v2 = a1;
  v3 = a2;
  if ( a2[1] == 58 )
    v3 = a2 + 2;
  if ( (*v3 == 92 || *v3 == 47) && v3[1] == 0 || (v2 & 0x10) != 0 || (v4 = 0x8000, *v3 == 0) )
    v4 = 16448;
  v5 = ~(v2 << 7) & 0x80 | 0x100 | v4;
  v6 = wcsrchr(a2, 0x2Eu);
  v7 = v6;
  if ( v6 != nullptr
    && (wcsicmp(v6, L".exe") == 0 || wcsicmp(v7, L".cmd") == 0 || wcsicmp(v7, L".bat") == 0 || wcsicmp(v7, L".com") == 0) )
  {
    v5 |= 0x40u;
  }
  return (v5 >> 3) & 0x38 | v5 | ((unsigned __int16)((v5 >> 3) & 0x38 | v5) >> 6) & 7;
}
