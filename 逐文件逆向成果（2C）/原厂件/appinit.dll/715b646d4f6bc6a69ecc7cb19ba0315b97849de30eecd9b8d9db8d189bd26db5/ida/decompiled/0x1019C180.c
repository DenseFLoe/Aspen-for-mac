void __cdecl sub_1019C180(int a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int i; // ecx
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned int j; // eax
  unsigned int v8; // ecx

  if ( a2 != 0 && a3 != 0 )
  {
    v3 = *(_DWORD *)(a1 + 12);
    if ( a3 < v3 )
      v3 = a3;
    for ( i = 0; i < v3; ++i )
      *(_BYTE *)(a1 + i + 16) ^= *(_BYTE *)(i + a2);
    v5 = *(_DWORD *)(a1 + 12);
    if ( a3 > v5 )
    {
      v6 = a3 - v5;
      if ( a3 - v5 > 0x10 )
        v6 = 16;
      for ( j = 0; j < v6; *(_BYTE *)(a1 + j + 47) ^= *(_BYTE *)(v8 + a2) )
      {
        v8 = j + *(_DWORD *)(a1 + 12);
        ++j;
      }
    }
  }
}
