int __cdecl sub_10063D83(char *a1, int a2)
{
  int v2; // esi
  char v3; // cl
  unsigned int i; // ebx

  v2 = 0;
  v3 = *a1;
  for ( i = 0; v3 != 0; v3 = a1[i] )
  {
    v2 += (v3 - a2 + 1) * (i / 0x6C + dword_10408760[i % 0x6C]);
    ++i;
  }
  return v2;
}
