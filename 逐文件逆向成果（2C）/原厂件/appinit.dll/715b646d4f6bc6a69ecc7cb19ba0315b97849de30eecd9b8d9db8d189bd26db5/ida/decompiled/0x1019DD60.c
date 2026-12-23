int __cdecl sub_1019DD60(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // eax
  int v10; // [esp-8h] [ebp-18h]
  int v11; // [esp-8h] [ebp-18h]
  int v12; // [esp-4h] [ebp-14h]
  int v13; // [esp-4h] [ebp-14h]
  unsigned int v14; // [esp+20h] [ebp+10h]

  v6 = a4;
  if ( a4 >= 0x40000000 )
  {
    v14 = a4 >> 30;
    do
    {
      v12 = sub_100F6140(a1);
      v10 = sub_10141F90(a1);
      v7 = sub_10141F70(a1);
      sub_101B8950(a3, a2, 0x40000000, v7 + 4, v10, v12);
      v6 -= 0x40000000;
      a3 += 0x40000000;
      a2 += 0x40000000;
      --v14;
    }
    while ( v14 != 0 );
  }
  if ( v6 != 0 )
  {
    v13 = sub_100F6140(a1);
    v11 = sub_10141F90(a1);
    v8 = sub_10141F70(a1);
    sub_101B8950(a3, a2, v6, v8 + 4, v11, v13);
  }
  return 1;
}
