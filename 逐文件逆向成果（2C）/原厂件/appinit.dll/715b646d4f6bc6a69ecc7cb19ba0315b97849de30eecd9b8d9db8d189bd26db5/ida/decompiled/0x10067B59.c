int __cdecl sub_10067B59(int a1, int a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ebp
  char v6; // al
  int i; // eax
  int v9; // [esp+10h] [ebp-4h]

  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( a1 == 0 || a2 == 0 || a3 < 16 )
    return -2;
  v9 = a2;
  do
  {
    v6 = *(_BYTE *)(v4 + a1);
    if ( v6 == 0 )
      break;
    v3 = sub_10067AA5(v6) + (v3 << 6);
    if ( v4 % 4 == 3 )
    {
      for ( i = 2; i >= 0; --i )
      {
        *(_BYTE *)(v9 + i) = v3;
        v3 >>= 8;
      }
      v5 += 3;
      v9 += 3;
      v3 = 0;
    }
    ++v4;
  }
  while ( v4 < 22 );
  if ( v4 < 22 )
    return -2;
  *(_BYTE *)(a2 + v5) = v3;
  return 0;
}
