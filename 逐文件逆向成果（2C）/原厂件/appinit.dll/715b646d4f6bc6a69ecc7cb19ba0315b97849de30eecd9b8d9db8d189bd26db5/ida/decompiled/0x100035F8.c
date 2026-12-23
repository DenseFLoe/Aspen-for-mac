void *__cdecl sub_100035F8(int a1, char *Src, unsigned int a3)
{
  unsigned int v3; // edx
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // edi
  unsigned int i; // ebp

  v3 = *(_DWORD *)(a1 + 16);
  v4 = v3 + 8 * a3;
  v5 = (v3 >> 3) & 0x3F;
  *(_DWORD *)(a1 + 16) = v4;
  if ( v4 < 8 * a3 )
    ++*(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) += a3 >> 29;
  v6 = 64 - v5;
  if ( a3 < 64 - v5 )
  {
    v6 = 0;
  }
  else
  {
    memmove((void *)(v5 + a1 + 24), Src, 64 - v5);
    sub_10003693(a1, a1 + 24);
    for ( i = v6 + 63; i < a3; i += 64 )
    {
      sub_10003693(a1, &Src[i - 63]);
      v6 += 64;
    }
    v5 = 0;
  }
  return memmove((void *)(v5 + a1 + 24), &Src[v6], a3 - v6);
}
