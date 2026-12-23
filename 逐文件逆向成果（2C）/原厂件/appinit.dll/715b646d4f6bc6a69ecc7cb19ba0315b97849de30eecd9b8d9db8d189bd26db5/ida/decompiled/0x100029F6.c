unsigned int __cdecl sub_100029F6(void *a1, const char *Src, int a3)
{
  unsigned int v3; // esi

  if ( a1 == nullptr || Src == nullptr || a3 == 0 )
    return 0;
  v3 = strlen(Src);
  if ( v3 > a3 - 1 )
    v3 = a3 - 1;
  memmove(a1, Src, v3);
  *((_BYTE *)a1 + v3) = 0;
  return v3;
}
