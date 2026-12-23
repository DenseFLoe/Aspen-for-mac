_DWORD *__stdcall sub_100F1EC0(_DWORD *a1, char *Src, unsigned int a3)
{
  _DWORD *result; // eax
  unsigned int v4; // esi
  unsigned int i; // edi

  result = (_DWORD *)(a3 + a1[5]);
  v4 = a1[5] & 0x3F;
  a1[5] = result;
  if ( (unsigned int)result < a3 )
    ++a1[6];
  for ( i = v4 + a3; i >= 0x40; v4 = 0 )
  {
    memmove((char *)a1 + v4 + 28, Src, 64 - v4);
    result = sub_100F0E50(a1);
    i = i + v4 - 64;
    Src += 64 - v4;
  }
  if ( i > v4 )
    return memmove((char *)a1 + v4 + 28, Src, i - v4);
  return result;
}
