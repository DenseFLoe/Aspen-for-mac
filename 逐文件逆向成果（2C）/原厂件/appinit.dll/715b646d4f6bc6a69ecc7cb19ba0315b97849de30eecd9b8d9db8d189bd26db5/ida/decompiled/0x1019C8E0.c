int __cdecl sub_1019C8E0(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax
  int v10; // [esp-Ch] [ebp-20h]
  int v11; // [esp-Ch] [ebp-20h]
  int v12; // [esp-4h] [ebp-18h]
  int v13; // [esp-4h] [ebp-18h]
  unsigned int v14; // [esp+10h] [ebp-4h]

  v6 = a4;
  if ( a4 >= 0x40000000 )
  {
    v14 = a4 >> 30;
    do
    {
      a4 = sub_10141FB0(a1);
      v12 = sub_100F6140(a1);
      v10 = sub_10141F90(a1);
      v7 = sub_10141F70(a1);
      sub_101B5D80(a3, a2, 0x40000000, v7, v10, &a4, v12);
      sub_10141FE0(a1, a4);
      v6 -= 0x40000000;
      a3 += 0x40000000;
      a2 += 0x40000000;
      --v14;
    }
    while ( v14 != 0 );
  }
  if ( v6 != 0 )
  {
    a4 = sub_10141FB0(a1);
    v13 = sub_100F6140(a1);
    v11 = sub_10141F90(a1);
    v8 = sub_10141F70(a1);
    sub_101B5D80(a3, a2, v6, v8, v11, &a4, v13);
    sub_10141FE0(a1, a4);
  }
  return 1;
}
