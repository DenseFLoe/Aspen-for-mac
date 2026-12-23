__int64 __fastcall sub_180219490(_BYTE *a1, int a2)
{
  _BYTE *v3; // r9
  char *v4; // r8
  char *v5; // rcx
  unsigned int i; // edx
  char v7; // al

  v3 = a1;
  if ( a2 < 0 )
    return 0xFFFFFFFFLL;
  v4 = a1;
  v5 = &a1[a2];
  for ( i = 0; v4 < v5; ++v4 )
  {
    if ( *v4 == 48 )
    {
      i *= 2;
    }
    else
    {
      if ( *v4 != 49 )
      {
        dword_180560438 = 1;
        return 0xFFFFFFFFLL;
      }
      i = (2 * i) | 1;
    }
  }
  for ( ; *v5 != 0; *(v3 - 1) = v7 )
  {
    v7 = *v5++;
    ++v3;
  }
  *v3 = 0;
  if ( a2 > 0 )
    *v5 = 48;
  return i;
}
