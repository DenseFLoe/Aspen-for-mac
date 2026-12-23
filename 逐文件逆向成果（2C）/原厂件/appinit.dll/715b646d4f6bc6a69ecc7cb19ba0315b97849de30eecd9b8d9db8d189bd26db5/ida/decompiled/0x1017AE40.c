_BYTE *__cdecl sub_1017AE40(char *a1, _BYTE *a2, int a3, int a4)
{
  _BYTE *result; // eax
  int v7; // ebp
  char *v8; // ecx
  char v9; // dl
  int i; // ebx

  result = memset(a1, 0, 0xC0u);
  v7 = a3;
  if ( a3 != 0 )
  {
    v8 = a1 + 1;
    do
    {
      v9 = -(a4 >= 0 && a4 - 1 < 0);
      result = v8;
      for ( i = 32; i != 0; --i )
      {
        *(result - 1) |= v9 & *a2;
        *result |= v9 & a2[1];
        result[1] |= v9 & a2[2];
        result[2] |= v9 & a2[3];
        result[3] |= v9 & a2[4];
        result[4] |= v9 & a2[5];
        a2 += 6;
        result += 6;
      }
      v8 = a1 + 1;
      --a4;
      --v7;
    }
    while ( v7 != 0 );
  }
  return result;
}
