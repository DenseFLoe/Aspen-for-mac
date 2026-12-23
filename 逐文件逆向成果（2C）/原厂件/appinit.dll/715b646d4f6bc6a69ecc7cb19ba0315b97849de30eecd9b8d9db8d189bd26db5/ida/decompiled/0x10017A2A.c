int __cdecl sub_10017A2A(unsigned int a1)
{
  int v1; // eax
  int v2; // esi
  int i; // edi
  int v4; // ecx
  int v5; // edx

  v1 = 0;
  v2 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v4 = i;
    do
    {
      v5 = (a1 >> v4) & 1;
      if ( v2 != 0 )
      {
        if ( v5 != 0 )
          goto LABEL_5;
      }
      else if ( v5 == 0 )
      {
LABEL_5:
        v2 = 0;
        goto LABEL_8;
      }
      v2 = 1;
LABEL_8:
      v4 += 8;
    }
    while ( v4 < 32 );
    v1 = v2 + 2 * v1;
  }
  return v1 % 256;
}
