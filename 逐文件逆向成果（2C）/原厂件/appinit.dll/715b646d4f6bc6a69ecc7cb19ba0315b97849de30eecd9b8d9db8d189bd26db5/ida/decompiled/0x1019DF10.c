int __cdecl sub_1019DF10(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax
  int v10; // [esp-8h] [ebp-1Ch]
  int v11; // [esp-8h] [ebp-1Ch]
  unsigned int v12; // [esp+10h] [ebp-4h]

  v6 = a4;
  if ( a4 >= 0x40000000 )
  {
    v12 = a4 >> 30;
    do
    {
      a4 = sub_10141FB0(a1);
      v10 = sub_10141F90(a1);
      v7 = sub_10141F70(a1);
      sub_101B9320(a3, a2, 0x40000000, v7 + 4, v10, &a4);
      sub_10141FE0(a1, a4);
      v6 -= 0x40000000;
      a3 += 0x40000000;
      a2 += 0x40000000;
      --v12;
    }
    while ( v12 != 0 );
  }
  if ( v6 != 0 )
  {
    a4 = sub_10141FB0(a1);
    v11 = sub_10141F90(a1);
    v8 = sub_10141F70(a1);
    sub_101B9320(a3, a2, v6, v8 + 4, v11, &a4);
    sub_10141FE0(a1, a4);
  }
  return 1;
}
