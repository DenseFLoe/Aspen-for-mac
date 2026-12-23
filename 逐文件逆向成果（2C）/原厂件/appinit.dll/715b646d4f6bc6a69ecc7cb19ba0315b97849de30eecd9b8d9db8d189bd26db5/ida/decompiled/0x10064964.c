int __cdecl sub_10064964(_BYTE *a1, int a2)
{
  int v2; // ebx
  _BYTE *v4; // esi
  _BYTE *v5; // edx
  _BYTE *i; // eax
  unsigned __int64 v7; // 0:ecx.4,4:edi.4

  v2 = a2;
  if ( a2 < 0 )
    return -1;
  v4 = a1;
  v7 = 0;
  v5 = &a1[a2];
  for ( i = a1; i < v5; ++i )
  {
    v2 = a2;
    if ( *i == 48 )
    {
      HIDWORD(v7) = v7 >> 31;
      LODWORD(v7) = 2 * v7;
    }
    else
    {
      if ( *i != 49 )
      {
        dword_1051F638 = 1;
        return -1;
      }
      HIDWORD(v7) = v7 >> 31;
      LODWORD(v7) = (2 * v7) | 1;
    }
  }
  while ( *v5 != 0 )
    *v4++ = *v5++;
  *v4 = 0;
  if ( v2 > 0 )
    *v5 = 48;
  return v7;
}
