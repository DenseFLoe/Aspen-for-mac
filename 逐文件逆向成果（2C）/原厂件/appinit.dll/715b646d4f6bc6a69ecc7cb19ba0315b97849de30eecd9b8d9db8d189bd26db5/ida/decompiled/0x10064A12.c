int __cdecl sub_10064A12(_BYTE *a1, int a2)
{
  _BYTE *v3; // edx
  _BYTE *v4; // ecx
  int v5; // esi
  _BYTE *i; // eax

  if ( a2 < 0 )
    return -1;
  v3 = a1;
  v4 = &a1[a2];
  v5 = 0;
  for ( i = a1; i < v4; ++i )
  {
    if ( *i == 48 )
    {
      v5 *= 2;
    }
    else
    {
      if ( *i != 49 )
      {
        dword_1051F638 = 1;
        return -1;
      }
      v5 = (2 * v5) | 1;
    }
  }
  while ( *v4 != 0 )
    *v3++ = *v4++;
  *v3 = 0;
  if ( a2 > 0 )
    *v4 = 48;
  return v5;
}
