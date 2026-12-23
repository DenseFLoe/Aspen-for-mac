int __cdecl sub_10189690(_WORD *a1, int a2, void *Src, int Size)
{
  signed int v5; // ebx
  _WORD *v6; // esi
  signed int v7; // edi

  if ( Size <= a2 - 11 )
  {
    *a1 = 512;
    v5 = a2 - Size - 11;
    v6 = a1 + 1;
    if ( sub_1016D5C0() > 0 )
    {
      v7 = 0;
      if ( v5 <= 0 )
      {
LABEL_10:
        *(_DWORD *)v6 = 50529027;
        *((_DWORD *)v6 + 1) = 50529027;
        *((_BYTE *)v6 + 8) = 0;
        memmove((char *)v6 + 9, Src, Size);
        return 1;
      }
      else
      {
        while ( *(_BYTE *)v6 != 0 )
        {
LABEL_9:
          ++v7;
          v6 = (_WORD *)((char *)v6 + 1);
          if ( v7 >= v5 )
            goto LABEL_10;
        }
        while ( sub_1016D5C0() > 0 )
        {
          if ( *(_BYTE *)v6 != 0 )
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
    sub_100F7360(4, 110, 110, (int)"crypto\\rsa\\rsa_ssl.c", 25);
    return 0;
  }
}
