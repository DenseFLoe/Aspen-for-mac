int __cdecl sub_10018DC8(char *Src, void *a2)
{
  unsigned int v2; // ecx

  Src[(*((_DWORD *)Src + 10))++ + 44] = 0x80;
  v2 = *((_DWORD *)Src + 10);
  if ( v2 >= 0x39 )
  {
    memset(&Src[v2 + 44], 0, 64 - v2);
    sub_10019072(Src + 44, 64);
    sub_10018E64(Src);
    memset(Src + 44, 0, 0x38u);
  }
  else
  {
    memset(&Src[v2 + 44], 0, 56 - v2);
    sub_10019072(Src + 44, 56);
  }
  *((_DWORD *)Src + 25) = *((_DWORD *)Src + 8);
  *((_DWORD *)Src + 26) = *((_DWORD *)Src + 9);
  sub_10018E64(Src);
  memmove(a2, Src, 0x20u);
  return sub_10019072(a2, 32);
}
