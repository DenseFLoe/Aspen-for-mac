BOOL __cdecl sub_10198880(int *a1, int a2)
{
  unsigned __int8 **v3; // ebp
  int v4; // eax
  int v5; // ebx
  unsigned __int8 *v6; // esi
  unsigned __int8 *v7; // edi
  unsigned __int8 *v8; // ebp
  int v9; // edi
  unsigned __int8 v10; // al
  unsigned int v11; // ecx
  unsigned int v12; // eax

  if ( (sub_10158740(*(_DWORD *)(a2 + 4)) & 0x2956) == 0 )
    return sub_1015D590((int)a1, a2) != 0;
  v3 = (unsigned __int8 **)(a1 + 2);
  a1[1] = 12;
  v4 = sub_101AA300(a1 + 2, a2);
  v5 = v4;
  *a1 = v4;
  if ( v4 == -1 )
    return false;
  v6 = *v3;
  if ( v4 > 0 )
  {
    do
    {
      if ( !sub_10154C50(*v6, 8u) )
        break;
      --v5;
      ++v6;
    }
    while ( v5 > 0 );
    if ( v5 > 0 )
    {
      v7 = &v6[v5 - 1];
      do
      {
        if ( !sub_10154C50(*v7, 8u) )
          break;
        --v5;
        --v7;
      }
      while ( v5 > 0 );
    }
  }
  v8 = *v3;
  v9 = 0;
  while ( v9 < v5 )
  {
    v10 = *v6;
    v11 = *v6;
    if ( (v11 & 0x80) == 0 )
    {
      if ( sub_10154C50(v11, 8u) )
      {
        *v8++ = 32;
        do
        {
          v12 = *++v6;
          ++v9;
        }
        while ( sub_10154C50(v12, 8u) );
        continue;
      }
      v10 = sub_10154C70(*v6);
    }
    *v8++ = v10;
    ++v6;
    ++v9;
  }
  *a1 = (int)&v8[-a1[2]];
  return true;
}
