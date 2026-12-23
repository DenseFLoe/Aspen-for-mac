int __cdecl sub_10055154(int a1, int *a2, int a3)
{
  int v3; // edx

  v3 = a1;
  if ( (unsigned int)(a1 - 32) <= 0x5E )
    v3 = (a3 - a1 + 108) % 95 + 32;
  *a2 = v3;
  return 0;
}
