int __cdecl sub_10189260(_WORD *a1, int a2, void *Src, int Size)
{
  signed int v5; // ebx
  _BYTE *v6; // esi
  signed int v7; // edi

  if ( Size <= a2 - 11 )
  {
    *a1 = 512;
    v5 = a2 - Size - 3;
    v6 = a1 + 1;
    if ( sub_1016D5C0() > 0 )
    {
      v7 = 0;
      if ( v5 <= 0 )
      {
LABEL_10:
        *v6 = 0;
        memmove(v6 + 1, Src, Size);
        return 1;
      }
      else
      {
        while ( *v6 != 0 )
        {
LABEL_9:
          ++v7;
          ++v6;
          if ( v7 >= v5 )
            goto LABEL_10;
        }
        while ( sub_1016D5C0() > 0 )
        {
          if ( *v6 != 0 )
            goto LABEL_9;
        }
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    sub_100F7360(4, 109, 110, (int)"crypto\\rsa\\rsa_pk1.c", 125);
    return 0;
  }
}
