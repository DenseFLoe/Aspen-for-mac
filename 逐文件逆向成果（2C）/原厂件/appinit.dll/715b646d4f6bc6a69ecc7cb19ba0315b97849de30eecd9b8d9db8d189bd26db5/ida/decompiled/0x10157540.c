int __cdecl sub_10157540(int a1, int a2)
{
  int v2; // eax
  unsigned int v3; // eax
  char **v4; // eax
  int v6; // [esp-8h] [ebp-8h]

  v2 = 5;
  if ( (*(_BYTE *)(a2 + 12) & 8) != 0 )
    v2 = -1;
  v6 = v2;
  v3 = sub_100F5B70(a2);
  v4 = sub_10142E50(v3);
  return sub_101574C0(a1, (int)v4, v6, 0);
}
