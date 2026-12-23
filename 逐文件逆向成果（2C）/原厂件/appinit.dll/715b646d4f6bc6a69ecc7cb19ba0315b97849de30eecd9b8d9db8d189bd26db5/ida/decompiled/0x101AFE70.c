int __cdecl sub_101AFE70(int *a1, int a2, int a3)
{
  int v3; // esi
  int v5; // [esp+4h] [ebp-14h] BYREF
  int v6; // [esp+8h] [ebp-10h] BYREF
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  if ( sub_101AFFE0(a1, a2, a3, &v5, &v9) == 0 )
    return 0;
  sub_101B0080(v5, &v6, &v7, &v8);
  if ( (unsigned int)(v6 - 1900) > 0x1FA3 )
    return 0;
  a1[5] = v6 - 1900;
  a1[4] = v7 - 1;
  a1[3] = v8;
  v3 = v9;
  a1[2] = v9 / 3600;
  *a1 = v3 % 60;
  a1[1] = v3 / 60 % 60;
  return 1;
}
