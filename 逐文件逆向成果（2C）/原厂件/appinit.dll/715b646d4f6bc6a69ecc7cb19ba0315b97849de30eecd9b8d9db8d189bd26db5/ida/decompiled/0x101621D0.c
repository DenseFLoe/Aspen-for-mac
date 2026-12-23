int __cdecl sub_101621D0(int a1, int *a2)
{
  int *v2; // edi
  int v3; // esi
  int v5; // eax
  char v6; // bl
  int v7; // edi
  int v8; // eax
  int v9; // esi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // [esp-8h] [ebp-18h]
  int v14; // [esp-4h] [ebp-14h]
  int v15; // [esp+8h] [ebp-8h] BYREF
  int v16; // [esp+Ch] [ebp-4h] BYREF

  v2 = a2;
  v3 = 0;
  v14 = *a2;
  v16 = 0;
  v15 = 0;
  if ( sub_10142F80(v14) != 912 )
    return 0;
  v5 = sub_101633C0(v2);
  v6 = v5;
  if ( sub_10163430(v5, &v15, &v16, &a2) != 0 )
  {
    v7 = v15;
    v8 = sub_100F5B70(v15);
    v9 = v8;
    if ( (v8 == 672 || v8 == 673 || v8 == 674) && v8 == sub_100F5B70(v16) && (v10 = sub_101425F0(v7), a2 == (int *)v10) )
      v11 = 2;
    else
      v11 = 0;
    v13 = v11;
    v12 = sub_101425F0(v7);
    sub_1016D030(a1, v9, 912, 4 * v12, v13);
    v3 = 1;
  }
  sub_100F7CA0(v6);
  return v3;
}
