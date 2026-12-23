void *__cdecl sub_10018D37(_DWORD *a1, char *Src, size_t Size)
{
  size_t v3; // ebx
  char *v4; // ebp
  size_t v5; // edi
  void *result; // eax

  v3 = Size;
  a1[9] += 8 * Size;
  a1[8] += Size >> 29;
  if ( a1[9] < 8 * Size )
    ++a1[8];
  v4 = Src;
  v5 = 64 - a1[10];
  if ( v5 > Size )
    v5 = Size;
  result = memmove((char *)a1 + a1[10] + 44, Src, v5);
  a1[10] += v5;
  if ( a1[10] >= 0x40u )
  {
    result = a1 + 11;
    do
    {
      v3 -= v5;
      v4 += v5;
      sub_10019072(result, 64);
      sub_10018E64(a1);
      v5 = v3;
      if ( v3 > 0x40 )
        v5 = 64;
      memmove(a1 + 11, v4, v5);
      a1[10] = v5;
      result = a1 + 11;
    }
    while ( v5 >= 0x40 );
  }
  return result;
}
