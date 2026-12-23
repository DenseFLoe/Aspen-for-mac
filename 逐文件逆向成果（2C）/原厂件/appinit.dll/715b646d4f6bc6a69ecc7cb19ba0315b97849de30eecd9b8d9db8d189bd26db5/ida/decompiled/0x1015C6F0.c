int __cdecl sub_1015C6F0(int *a1, unsigned int a2)
{
  int v2; // edi
  int result; // eax
  int v4; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // edx
  int v8; // eax

  v2 = a2;
  if ( a2 == 0 )
    return 1;
  if ( sub_101535C0((int)a1) )
  {
    v4 = sub_101538B0((int)a1, a2);
    if ( v4 != 0 )
      sub_10153880((int)a1, 1);
    return v4;
  }
  else if ( a1[3] != 0 )
  {
    a1[3] = 0;
    result = sub_1015C480(a1, a2);
    a1[3] = 1;
  }
  else if ( a1[1] == 1 && (v5 = *(_DWORD *)*a1) < a2 )
  {
    *(_DWORD *)*a1 = a2 - v5;
    a1[3] = 1;
    return 1;
  }
  else
  {
    v6 = 0;
    if ( *(_DWORD *)*a1 < a2 )
    {
      v7 = 0;
      do
      {
        ++v6;
        *(_DWORD *)(*a1 + v7) -= v2;
        v7 = 4 * v6;
        v2 = 1;
      }
      while ( *(_DWORD *)(4 * v6 + *a1) == 0 );
    }
    *(_DWORD *)(*a1 + 4 * v6) -= v2;
    if ( *(_DWORD *)(*a1 + 4 * v6) == 0 )
    {
      v8 = a1[1] - 1;
      if ( v6 == v8 )
        a1[1] = v8;
    }
    return 1;
  }
  return result;
}
