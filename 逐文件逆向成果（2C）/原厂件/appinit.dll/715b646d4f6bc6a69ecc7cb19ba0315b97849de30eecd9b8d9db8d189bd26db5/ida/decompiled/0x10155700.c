int __cdecl sub_10155700(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  int v4; // esi
  _DWORD *v5; // edi
  unsigned int v7; // ebp
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // edi

  v4 = a2;
  v5 = a3;
  if ( a2 != 0 || (v4 = a3[1]) != 0 )
  {
    if ( a3[7] != 0 )
    {
      v7 = *(_DWORD *)(v4 + 4);
      if ( a1[2] >= (signed int)v7 )
      {
        v8 = a1[1];
        v9 = 0;
        if ( v7 != 0 )
        {
          v10 = -v8;
          do
            *(_DWORD *)(*a1 + 4 * v9++) &= -(v10++ >> 31);
          while ( v9 < v7 );
          v5 = a3;
        }
        a1[1] = v8 & -((v7 - v8) >> 31) | v7 & (((v7 - v8) >> 31) - 1);
      }
      return sub_10181AD0(a1, a1, v4, v5[7], a4);
    }
    else
    {
      return sub_101857A0(a1, a1, v4, a3[3], a4);
    }
  }
  else
  {
    sub_100F7360(3, 101, 107, (int)"crypto\\bn\\bn_blind.c", 175);
    return 0;
  }
}
