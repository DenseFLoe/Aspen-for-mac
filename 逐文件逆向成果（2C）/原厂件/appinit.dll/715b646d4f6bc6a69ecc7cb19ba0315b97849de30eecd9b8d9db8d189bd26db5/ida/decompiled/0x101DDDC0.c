int __cdecl sub_101DDDC0(__int16 a1, _BYTE **a2)
{
  _BYTE *v2; // edx

  v2 = *a2;
  *v2 = HIBYTE(a1);
  v2[1] = a1;
  *a2 += 2;
  return 1;
}
