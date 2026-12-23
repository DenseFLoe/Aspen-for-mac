int __cdecl sub_100BCBC4(int a1, int a2, char *Destination)
{
  _DWORD *v4; // ebx
  int v5; // ecx
  int *i; // ebx
  int v7; // eax

  sub_100149D8(2, off_1040AE54[0], 194, "( %d, %p, %p )", a1, (const void *)a2, Destination);
  if ( a2 == 0 || a1 == -1 )
    return 11;
  v4 = *(&dword_1054F360 + a1);
  strcpy(Destination, *(const char **)(a2 + 12));
  if ( *(_DWORD *)(a2 + 16) == 0 )
    return 11;
  *((_DWORD *)Destination + 16) = unknown_libname_126(*(_DWORD *)(a2 + 16));
  if ( v4 != nullptr && (v5 = *(_DWORD *)(a2 + 68)) > 0 )
    strcpy(Destination + 68, (const char *)(104 * v5 + 36 + *v4));
  else
    strcpy(Destination + 68, "UNKNOWN");
  *((_DWORD *)Destination + 34) = *(_DWORD *)(a2 + 80);
  if ( *(__int64 *)(a2 + 48) < 0x7FFFFFFF )
    *((_DWORD *)Destination + 33) = *(_DWORD *)(a2 + 48);
  else
    *((_DWORD *)Destination + 33) = 0x7FFFFFFF;
  if ( *(__int64 *)(a2 + 56) < 0x7FFFFFFF )
    *((_DWORD *)Destination + 35) = *(_DWORD *)(a2 + 56);
  else
    *((_DWORD *)Destination + 35) = 0x7FFFFFFF;
  *((_DWORD *)Destination + 100) = *(_DWORD *)(a2 + 48);
  *((_DWORD *)Destination + 101) = *(_DWORD *)(a2 + 52);
  *((_DWORD *)Destination + 102) = *(_DWORD *)(a2 + 56);
  *((_DWORD *)Destination + 103) = *(_DWORD *)(a2 + 60);
  *((_DWORD *)Destination + 36) = *(_DWORD *)(a2 + 4);
  strcpy(Destination + 148, *(const char **)(a2 + 84));
  strcpy(Destination + 212, *(const char **)(a2 + 20));
  strcpy(Destination + 276, *(const char **)(a2 + 24));
  *((_DWORD *)Destination + 85) = *(_DWORD *)(a2 + 72);
  *((_DWORD *)Destination + 86) = *(_DWORD *)(a2 + 76);
  if ( v4 != nullptr )
  {
    for ( i = (int *)v4[2020]; i != nullptr; i = (int *)i[15] )
    {
      if ( sub_1004BFEC(*i, a2) == 0 )
      {
        *((_DWORD *)Destination + 87) = i[2];
        v7 = i[3];
        goto LABEL_22;
      }
    }
  }
  *((_DWORD *)Destination + 87) = 1;
  v7 = sub_10044715(a1) != 0;
LABEL_22:
  *((_DWORD *)Destination + 88) = v7;
  return 0;
}
