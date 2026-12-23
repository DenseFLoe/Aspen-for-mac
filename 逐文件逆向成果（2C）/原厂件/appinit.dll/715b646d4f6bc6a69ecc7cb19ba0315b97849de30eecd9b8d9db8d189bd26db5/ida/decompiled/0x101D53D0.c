unsigned int __cdecl sub_101D53D0(void *a1, signed int Size, int a3, const char *Src)
{
  signed int v4; // esi
  int v6; // eax
  const char *v7; // ecx

  if ( Src != nullptr )
  {
    v4 = strlen(Src);
    if ( v4 > Size )
      v4 = Size;
    memmove(a1, Src, v4);
    return v4;
  }
  else
  {
    v6 = sub_101E7C70();
    v7 = "Enter PEM pass phrase:";
    if ( v6 != 0 )
      v7 = (const char *)v6;
    if ( sub_101E7C90(a1, a3 != 0 ? 4 : 0, Size, v7, a3) != 0 )
    {
      sub_100F7360(9, 100, 109, (int)"crypto\\pem\\pem_lib.c", 59);
      memset(a1, 0, Size);
      return -1;
    }
    else
    {
      return strlen((const char *)a1);
    }
  }
}
