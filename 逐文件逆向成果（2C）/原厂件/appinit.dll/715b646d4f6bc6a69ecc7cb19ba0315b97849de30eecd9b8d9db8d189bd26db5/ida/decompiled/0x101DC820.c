int __cdecl sub_101DC820(char *a1, int a2, int a3, unsigned __int8 a4)
{
  signed int v4; // eax
  signed int v5; // eax
  int v6; // edx

  v4 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 || v4 > a3 )
    return 0;
  if ( v4 > 0 )
  {
    memmove(a1, *(const void **)(a2 + 8), v4);
    if ( (*(_DWORD *)(a2 + 12) & 7) != 0 )
    {
      v5 = *(_DWORD *)a2;
      v6 = 255 >> (8 - (*(_BYTE *)(a2 + 12) & 7));
      if ( a4 != 0 )
        a1[v5 - 1] |= v6;
      else
        a1[v5 - 1] &= ~(_BYTE)v6;
    }
  }
  memset(&a1[*(_DWORD *)a2], a4, a3 - *(_DWORD *)a2);
  return 1;
}
