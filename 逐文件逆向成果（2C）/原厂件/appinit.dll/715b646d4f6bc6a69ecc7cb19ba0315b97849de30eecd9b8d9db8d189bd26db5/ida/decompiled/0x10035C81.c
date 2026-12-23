int __cdecl sub_10035C81(int **a1)
{
  int v1; // esi
  int *v2; // ecx

  v1 = 0;
  if ( a1 != nullptr )
  {
    v2 = *a1;
    if ( *a1 != nullptr )
    {
      *a1 = (int *)v2[1];
      v1 = *v2;
      free(v2);
    }
  }
  return v1;
}
