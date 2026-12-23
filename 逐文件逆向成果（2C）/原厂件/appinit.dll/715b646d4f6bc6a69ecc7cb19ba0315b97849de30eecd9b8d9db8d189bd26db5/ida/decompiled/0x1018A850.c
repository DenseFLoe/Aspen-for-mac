unsigned int __cdecl sub_1018A850(int a1, unsigned int a2)
{
  int v2; // edx
  char *v4; // eax
  char *v5; // [esp-10h] [ebp-18h]
  size_t v6; // [esp-8h] [ebp-10h]

  if ( *(_DWORD *)a1 >= a2 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 8) >= a2 )
  {
    v2 = *(_DWORD *)(a1 + 4);
    if ( v2 != 0 )
      memset((void *)(v2 + *(_DWORD *)a1), 0, a2 - *(_DWORD *)a1);
LABEL_5:
    *(_DWORD *)a1 = a2;
    return a2;
  }
  if ( a2 <= 0x5FFFFFFC )
  {
    if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
      v4 = (char *)sub_1018AB00(a1, 4 * ((a2 + 3) / 3));
    else
      v4 = (char *)sub_100F4630(*(void **)(a1 + 4), 4 * ((a2 + 3) / 3), (int)"crypto\\buffer\\buffer.c", 97);
    if ( v4 != nullptr )
    {
      v6 = a2 - *(_DWORD *)a1;
      v5 = &v4[*(_DWORD *)a1];
      *(_DWORD *)(a1 + 4) = v4;
      *(_DWORD *)(a1 + 8) = 4 * ((a2 + 3) / 3);
      memset(v5, 0, v6);
      *(_DWORD *)a1 = a2;
      return a2;
    }
    else
    {
      sub_100F7360(7, 100, 65, (int)"crypto\\buffer\\buffer.c", 99);
      return 0;
    }
  }
  else
  {
    sub_100F7360(7, 100, 65, (int)"crypto\\buffer\\buffer.c", 90);
    return 0;
  }
}
