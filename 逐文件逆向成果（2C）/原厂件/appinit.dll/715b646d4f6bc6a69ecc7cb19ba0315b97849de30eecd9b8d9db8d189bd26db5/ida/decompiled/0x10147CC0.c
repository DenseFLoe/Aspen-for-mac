int __cdecl sub_10147CC0(int *a1)
{
  int v1; // ecx
  int *v2; // edx
  int v3; // edi

  if ( a1 == nullptr )
    return 0;
  v1 = *a1;
  if ( *a1 == 0 )
    return 0;
  v2 = (int *)a1[1];
  v3 = *v2;
  if ( v1 != 1 )
    memmove(v2, v2 + 1, 4 * v1 - 4);
  --*a1;
  return v3;
}
