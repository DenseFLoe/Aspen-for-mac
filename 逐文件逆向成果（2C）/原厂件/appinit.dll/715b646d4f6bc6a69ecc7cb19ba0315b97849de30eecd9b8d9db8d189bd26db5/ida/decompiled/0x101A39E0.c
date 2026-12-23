int __cdecl sub_101A39E0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  int v6; // edi
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  int v10; // ebx

  v4 = a4;
  v5 = 0x40000000;
  if ( a4 < 0x40000000 )
    v5 = a4;
  if ( a4 == 0 )
    return 1;
  v6 = a1;
  do
  {
    if ( v4 < v5 )
      break;
    a4 = sub_10141FB0(v6);
    v7 = sub_100F6140(v6);
    v8 = sub_10141F90(v6);
    v9 = sub_10141F70(a1);
    sub_101BD610(a3, a2, v5, v9, v8, &a4, v7, sub_101C60C0);
    v6 = a1;
    sub_10141FE0(a1, a4);
    a2 += v5;
    v4 -= v5;
    v10 = v5 + a3;
    if ( v4 < v5 )
      v5 = v4;
    a3 = v10;
  }
  while ( v4 != 0 );
  return 1;
}
