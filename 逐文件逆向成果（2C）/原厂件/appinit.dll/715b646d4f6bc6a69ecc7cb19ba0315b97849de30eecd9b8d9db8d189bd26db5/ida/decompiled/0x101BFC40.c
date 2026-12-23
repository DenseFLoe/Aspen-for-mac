int __cdecl sub_101BFC40(char *a1, void *Src, unsigned int a3, int a4)
{
  char v4; // bl
  int v5; // eax

  v4 = *a1;
  v5 = *a1 & 7;
  if ( a3 < 14 - v5 )
    return -1;
  *((_DWORD *)a1 + 3) = 0;
  a1[12] = HIBYTE(a4);
  a1[13] = BYTE2(a4);
  a1[14] = BYTE1(a4);
  *((_DWORD *)a1 + 2) = 0;
  a1[15] = a4;
  *a1 = v4 & 0xBF;
  memmove(a1 + 1, Src, 14 - v5);
  return 0;
}
