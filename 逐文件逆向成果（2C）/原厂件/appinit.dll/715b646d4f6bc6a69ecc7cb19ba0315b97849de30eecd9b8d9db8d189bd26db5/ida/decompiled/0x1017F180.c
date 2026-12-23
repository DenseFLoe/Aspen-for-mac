int __cdecl sub_1017F180(_BYTE *a1, int a2, void *Src, size_t Size)
{
  signed int v4; // edi
  _BYTE *v6; // esi

  v4 = a2 - Size - 2;
  if ( v4 >= 0 )
  {
    v6 = a1 + 1;
    if ( a2 - Size == 2 )
    {
      *a1 = 106;
    }
    else
    {
      *a1 = 107;
      if ( v4 > 1 )
      {
        memset(v6, 187, a2 - Size - 3);
        v6 = &a1[v4];
      }
      *v6++ = -70;
    }
    memmove(v6, Src, Size);
    v6[Size] = -52;
    return 1;
  }
  else
  {
    sub_100F7360(4, 127, 110, (int)"crypto\\rsa\\rsa_x931.c", 30);
    return -1;
  }
}
