int __cdecl sub_101A3B00(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  int v6; // esi
  int v7; // eax
  bool v8; // zf
  int v9; // esi
  int v10; // eax
  int v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF
  int v14; // [esp+28h] [ebp+10h]

  v4 = a4;
  if ( a4 < 0x40000000 )
  {
    v14 = a2;
  }
  else
  {
    v13 = a4 >> 30;
    v14 = a2;
    do
    {
      v12 = sub_10141FB0(a1);
      v6 = sub_10141F90(a1);
      v7 = sub_10141F70(a1);
      sub_101BD2E0(a3, v14, 0x40000000, v7, v6, &v12, sub_101C60C0);
      sub_10141FE0(a1, v12);
      v4 -= 0x40000000;
      a3 += 0x40000000;
      v8 = v13-- == 1;
      v14 += 0x40000000;
    }
    while ( !v8 );
  }
  if ( v4 != 0 )
  {
    v13 = sub_10141FB0(a1);
    v9 = sub_10141F90(a1);
    v10 = sub_10141F70(a1);
    sub_101BD2E0(a3, v14, v4, v10, v9, &v13, sub_101C60C0);
    sub_10141FE0(a1, v13);
  }
  return 1;
}
