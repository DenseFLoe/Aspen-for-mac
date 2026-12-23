int __cdecl sub_1019DE10(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  int v7; // eax
  int v9; // [esp-14h] [ebp-1Ch]
  int v10; // [esp-Ch] [ebp-14h]

  v4 = a4;
  v5 = 0x40000000;
  if ( a4 < 0x40000000 )
    v5 = a4;
  if ( a4 == 0 )
    return 1;
  do
  {
    if ( v4 < v5 )
      break;
    a4 = sub_10141FB0(a1);
    v10 = sub_100F6140(a1);
    v9 = sub_10141F90(a1);
    v7 = sub_10141F70(a1);
    sub_101B9110(a3, a2, v5, v7 + 4, v9, &a4, v10);
    sub_10141FE0(a1, a4);
    a2 += v5;
    v4 -= v5;
    a3 += v5;
    if ( v4 < v5 )
      v5 = v4;
  }
  while ( v4 != 0 );
  return 1;
}
