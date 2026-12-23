char *__cdecl sub_1000305C(char *a1, unsigned __int16 a2, unsigned int a3)
{
  char *v3; // edi
  int i; // ecx

  if ( a3 != 0 )
  {
    memset32(a1, (a2 << 16) | a2, a3 >> 1);
    v3 = &a1[4 * (a3 >> 1)];
    for ( i = a3 & 1; i != 0; --i )
    {
      *(_WORD *)v3 = a2;
      v3 += 2;
    }
  }
  return a1;
}
