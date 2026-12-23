int __cdecl sub_1015C480(int *a1, int a2)
{
  unsigned int v2; // edi
  int result; // eax
  int v4; // edi
  int v5; // ebx
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // eax

  v2 = a2;
  if ( a2 == 0 )
    return 1;
  if ( sub_101535C0((int)a1) )
    return sub_101538B0((int)a1, a2);
  if ( a1[3] != 0 )
  {
    a1[3] = 0;
    v4 = sub_1015C6F0(a1, a2);
    if ( !sub_101535C0((int)a1) )
      a1[3] = a1[3] == 0;
    return v4;
  }
  else
  {
    v5 = 0;
    while ( v5 < a1[1] )
    {
      v6 = v2 + *(_DWORD *)(*a1 + 4 * v5);
      *(_DWORD *)(*a1 + 4 * v5++) = v6;
      v2 = v6 < v2;
      if ( v2 == 0 )
        return 1;
    }
    if ( v2 != 0 )
    {
      v7 = a1[1];
      if ( v5 == v7 )
      {
        result = (int)sub_10153D90((int)a1, v7 + 1);
        if ( result == 0 )
          return result;
        v8 = *a1;
        ++a1[1];
        *(_DWORD *)(v8 + 4 * v5) = v2;
      }
    }
    return 1;
  }
}
