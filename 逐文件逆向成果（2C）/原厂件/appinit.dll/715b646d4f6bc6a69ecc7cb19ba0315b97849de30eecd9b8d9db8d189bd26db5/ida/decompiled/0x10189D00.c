int __cdecl sub_10189D00(unsigned int *a1, int a2, unsigned int a3)
{
  int v4; // esi
  unsigned int v5; // ecx
  unsigned int i; // edi
  int v7; // esi
  __int64 v8; // rax

  if ( a3 <= 8 )
  {
    if ( a2 != 0 )
    {
      v4 = 0;
      v5 = 0;
      for ( i = 0; i < a3; v4 = HIDWORD(v8) | v7 )
      {
        v7 = __PAIR64__(v4, v5) >> 24;
        v8 = *(unsigned __int8 *)(i + a2);
        ++i;
        v5 = v8 | (v5 << 8);
      }
      a1[1] = v4;
      *a1 = v5;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    sub_100F7360(13, 225, 223, (int)"crypto\\asn1\\a_int.c", 213);
    return 0;
  }
}
