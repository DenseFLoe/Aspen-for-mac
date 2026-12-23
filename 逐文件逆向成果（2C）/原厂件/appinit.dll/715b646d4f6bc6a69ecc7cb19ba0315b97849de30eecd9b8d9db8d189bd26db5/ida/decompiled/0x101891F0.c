int __cdecl sub_101891F0(_BYTE *a1, int a2, void *Src, int Size)
{
  if ( Size <= a2 - 11 )
  {
    *a1 = 0;
    a1[1] = 1;
    memset(a1 + 2, 255, a2 - Size - 3);
    a1[a2 - Size - 1] = 0;
    memmove(&a1[a2 - Size], Src, Size);
    return 1;
  }
  else
  {
    sub_100F7360(4, 108, 110, (int)"crypto\\rsa\\rsa_pk1.c", 26);
    return 0;
  }
}
