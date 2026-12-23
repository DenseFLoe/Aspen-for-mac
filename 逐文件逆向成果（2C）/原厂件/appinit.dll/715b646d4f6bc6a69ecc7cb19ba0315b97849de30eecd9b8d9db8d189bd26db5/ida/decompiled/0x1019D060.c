int __cdecl sub_1019D060(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax
  int v10; // [esp-14h] [ebp-28h]
  int v11; // [esp-14h] [ebp-28h]
  int v12; // [esp-10h] [ebp-24h]
  int v13; // [esp-10h] [ebp-24h]
  int v14; // [esp-Ch] [ebp-20h]
  int v15; // [esp-Ch] [ebp-20h]
  int v16; // [esp-4h] [ebp-18h]
  int v17; // [esp-4h] [ebp-18h]
  unsigned int v18; // [esp+10h] [ebp-4h]

  v6 = a4;
  if ( a4 >= 0x40000000 )
  {
    v18 = a4 >> 30;
    do
    {
      a4 = sub_10141FB0(a1);
      v16 = sub_100F6140(a1);
      v14 = sub_10141F90(a1);
      v12 = sub_10141F70(a1) + 256;
      v10 = sub_10141F70(a1) + 128;
      v7 = sub_10141F70(a1);
      sub_101B6210(a3, a2, 0x40000000, v7, v10, v12, v14, &a4, v16);
      sub_10141FE0(a1, a4);
      v6 -= 0x40000000;
      a3 += 0x40000000;
      a2 += 0x40000000;
      --v18;
    }
    while ( v18 != 0 );
  }
  if ( v6 != 0 )
  {
    a4 = sub_10141FB0(a1);
    v17 = sub_100F6140(a1);
    v15 = sub_10141F90(a1);
    v13 = sub_10141F70(a1) + 256;
    v11 = sub_10141F70(a1) + 128;
    v8 = sub_10141F70(a1);
    sub_101B6210(a3, a2, v6, v8, v11, v13, v15, &a4, v17);
    sub_10141FE0(a1, a4);
  }
  return 1;
}
