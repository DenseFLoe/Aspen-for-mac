char *__cdecl sub_101D49C0(_DWORD *a1, char *a2, signed int Size)
{
  char *v3; // ebp
  char *result; // eax
  int *v5; // esi
  signed int v7; // ebx
  int v8; // ebx
  int v9; // esi
  char *v10; // [esp+Ch] [ebp+8h]

  v3 = a2;
  if ( a2 == nullptr )
    return nullptr;
  v5 = (int *)a1[9];
  if ( v5 == nullptr || a1[10] == 0 )
    return nullptr;
  v10 = nullptr;
  sub_101481D0((int)a1, 15);
  while ( 1 )
  {
    v7 = v5[3];
    if ( v7 != 0 )
    {
      if ( v7 > Size )
        v7 = Size;
      memmove(v3, (const void *)(v5[4] + v5[2]), v7);
      v5[4] += v7;
      v5[3] -= v7;
      result = &v10[v7];
      v10 += v7;
      if ( Size == v7 )
        return result;
      Size -= v7;
      v3 += v7;
    }
    if ( Size > *v5 )
      break;
    v8 = sub_10148A70(a1[10], v5[2], *v5);
    if ( v8 <= 0 )
    {
      sub_101481E0(a1);
      if ( v8 >= 0 )
        return v10;
      if ( (int)v10 > 0 )
        return v10;
      return (char *)v8;
    }
    v5[4] = 0;
    v5[3] = v8;
  }
  v8 = (int)v10;
  while ( 1 )
  {
    v9 = sub_10148A70(a1[10], (int)v3, Size);
    if ( v9 <= 0 )
      break;
    v8 += v9;
    if ( Size == v9 )
      return (char *)v8;
    v3 += v9;
    Size -= v9;
  }
  sub_101481E0(a1);
  if ( v9 >= 0 )
    return (char *)v8;
  if ( v8 > 0 )
    return (char *)v8;
  return (char *)v9;
}
