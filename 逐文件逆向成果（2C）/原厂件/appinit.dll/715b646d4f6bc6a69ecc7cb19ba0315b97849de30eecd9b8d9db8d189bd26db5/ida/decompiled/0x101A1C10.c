int __cdecl sub_101A1C10(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // [esp-4h] [ebp-8h]
  int v11; // [esp-4h] [ebp-8h]

  v4 = sub_100F5B70(a1);
  v5 = sub_10035C10(v4) & 0xF0007;
  if ( a4 == 0 && (v5 == 1 || v5 == 2) )
  {
    v10 = sub_10141F70(a1);
    v6 = sub_10141FA0(a1);
    v7 = sub_101C1A80(a2, 8 * v6, v10);
  }
  else
  {
    v11 = sub_10141F70(a1);
    v8 = sub_10141FA0(a1);
    v7 = sub_101C1D30(a2, 8 * v8, v11);
  }
  if ( v7 >= 0 )
    return 1;
  sub_100F7360(6, 185, 176, (int)"crypto\\evp\\e_aria.c", 73);
  return 0;
}
