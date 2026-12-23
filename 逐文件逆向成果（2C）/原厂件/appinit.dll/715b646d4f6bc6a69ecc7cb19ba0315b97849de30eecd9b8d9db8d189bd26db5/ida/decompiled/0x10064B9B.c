int __cdecl sub_10064B9B(char *a1, _BYTE *a2, int a3)
{
  _BYTE *v3; // esi
  char i; // al

  v3 = a2;
  for ( i = *a1; i != 0; i = v3[a1 - a2] )
    *v3++ = sub_10064D39(i, a3) + 48;
  *v3 = 0;
  return 0;
}
