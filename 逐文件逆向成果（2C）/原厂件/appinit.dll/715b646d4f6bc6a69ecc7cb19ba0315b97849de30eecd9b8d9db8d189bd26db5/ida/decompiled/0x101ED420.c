int __cdecl sub_101ED420(int a1, int *a2)
{
  int *v2; // ebx
  int v3; // edi
  int v5; // esi
  int v6; // edx

  v2 = a2;
  v3 = 0;
  if ( a2 == nullptr )
    return 0;
  if ( *a2 != 0 )
  {
    v5 = 0;
    if ( *a2 <= 0 )
      return v3;
    while ( 1 )
    {
      if ( v5 != 0 && v5 % 35 == 0 )
      {
        if ( sub_10148AF0(a1, (int)"\\\n", 2) != 2 )
          return -1;
        v3 += 2;
      }
      v6 = v2[2];
      LOBYTE(a2) = off_1040CBA4[*(unsigned __int8 *)(v6 + v5) >> 4];
      BYTE1(a2) = off_1040CBA4[*(_BYTE *)(v6 + v5) & 0xF];
      if ( sub_10148AF0(a1, (int)&a2, 2) != 2 )
        break;
      ++v5;
      v3 += 2;
      if ( v5 >= *v2 )
        return v3;
    }
  }
  else if ( sub_10148AF0(a1, (int)"0", 1) == 1 )
  {
    return 1;
  }
  return -1;
}
