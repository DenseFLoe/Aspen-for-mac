void __cdecl sub_10003DB5(int a1, int a2, int a3)
{
  _BYTE *v3; // ecx
  _BYTE *v4; // edx
  unsigned int v5; // esi

  if ( a3 != 0 )
  {
    v3 = (_BYTE *)(a1 + 1);
    v4 = (_BYTE *)(a2 + 2);
    v5 = ((unsigned int)(a3 - 1) >> 2) + 1;
    do
    {
      *(v3 - 1) = *(v4 - 2);
      *v3 = *(v4 - 1);
      v3[1] = *v4;
      v3[2] = v4[1];
      v4 += 4;
      v3 += 4;
      --v5;
    }
    while ( v5 != 0 );
  }
}
