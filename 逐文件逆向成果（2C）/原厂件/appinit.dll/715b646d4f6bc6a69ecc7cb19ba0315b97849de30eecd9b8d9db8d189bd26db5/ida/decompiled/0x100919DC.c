int __cdecl sub_100919DC(unsigned int a1, unsigned int *a2, int a3)
{
  int v3; // ebx
  int v4; // esi
  unsigned int v5; // edx
  int v7; // eax
  int v8; // ebp
  int v9; // esi

  v3 = 0;
  v4 = 0;
  if ( a2 == nullptr || a3 < 2 || a1 == 0 )
    return 0;
  v5 = *a2;
  if ( *a2 == 0 )
  {
    *a2 = 2;
    a2[3] = a1;
    return 0;
  }
  v7 = 1;
  while ( v7 != 0 )
  {
    v8 = 3 * v7;
    if ( a1 == a2[3 * v7] )
      return 1;
    v4 = v7;
    if ( a1 >= a2[3 * v7] )
      v7 = a2[v8 + 2];
    else
      v7 = a2[v8 + 1];
  }
  if ( v5 < a3 )
  {
    v9 = 3 * v4;
    *a2 = v5 + 1;
    a2[3 * v5] = a1;
    if ( a1 >= a2[v9] )
      a2[v9 + 2] = v5;
    else
      a2[v9 + 1] = v5;
  }
  return v3;
}
