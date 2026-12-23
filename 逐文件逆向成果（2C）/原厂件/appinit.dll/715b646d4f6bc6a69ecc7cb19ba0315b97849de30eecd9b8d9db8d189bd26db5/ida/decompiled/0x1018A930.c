unsigned int __cdecl sub_1018A930(int a1, unsigned int a2)
{
  int v2; // ecx
  int v3; // eax
  char *v5; // eax
  char *v6; // [esp-10h] [ebp-18h]
  size_t v7; // [esp-8h] [ebp-10h]

  v2 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 < a2 )
  {
    if ( *(_DWORD *)(a1 + 8) < a2 )
    {
      if ( a2 <= 0x5FFFFFFC )
      {
        if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
          v5 = (char *)sub_1018AB00(a1, 4 * ((a2 + 3) / 3));
        else
          v5 = sub_100F4720(*(char **)(a1 + 4), *(_DWORD *)(a1 + 8), 4 * ((a2 + 3) / 3));
        if ( v5 != nullptr )
        {
          v7 = a2 - *(_DWORD *)a1;
          v6 = &v5[*(_DWORD *)a1];
          *(_DWORD *)(a1 + 4) = v5;
          *(_DWORD *)(a1 + 8) = 4 * ((a2 + 3) / 3);
          memset(v6, 0, v7);
          *(_DWORD *)a1 = a2;
          return a2;
        }
        else
        {
          sub_100F7360(7, 105, 65, (int)"crypto\\buffer\\buffer.c", 137);
          return 0;
        }
      }
      else
      {
        sub_100F7360(7, 105, 65, (int)"crypto\\buffer\\buffer.c", 128);
        return 0;
      }
    }
    else
    {
      memset((void *)(v2 + *(_DWORD *)(a1 + 4)), 0, a2 - v2);
      *(_DWORD *)a1 = a2;
      return a2;
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 4);
    if ( v3 != 0 )
      memset((void *)(v3 + a2), 0, v2 - a2);
    *(_DWORD *)a1 = a2;
    return a2;
  }
}
