int __cdecl sub_10153220(_DWORD *a1, _DWORD *a2)
{
  int v2; // ecx
  int v4; // ebx
  int v5; // ebp
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  unsigned int *i; // ecx
  unsigned int v10; // eax

  if ( a1 == nullptr )
    return a2 != nullptr;
  if ( a2 == nullptr )
    return -1;
  v2 = a1[3];
  if ( v2 != a2[3] )
    return 2 * (v2 == 0) - 1;
  if ( v2 != 0 )
  {
    v4 = -1;
    v5 = 1;
  }
  else
  {
    v4 = 1;
    v5 = -1;
  }
  v6 = a1[1];
  v7 = a2[1];
  if ( v6 > v7 )
    return v4;
  if ( v6 < v7 )
    return v5;
  v8 = v6 - 1;
  if ( v8 < 0 )
    return 0;
  for ( i = (unsigned int *)(*a2 + 4 * v8); ; --i )
  {
    v10 = *(unsigned int *)((char *)i + *a1 - *a2);
    if ( v10 > *i )
      break;
    if ( v10 < *i )
      return v5;
    if ( --v8 < 0 )
      return 0;
  }
  return v4;
}
