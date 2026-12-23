int __cdecl sub_1015C810(int **a1, int **a2)
{
  int *v3; // ebx
  unsigned int v4; // edx
  int *v5; // ebp
  int v6; // edi
  int v7; // eax
  unsigned int v8; // edx

  if ( a1 == a2 )
  {
    if ( sub_10153D90((int)a1, (int)a2[1] + 1) == nullptr )
      return 0;
  }
  else
  {
    a1[3] = a2[3];
    if ( sub_10153D90((int)a1, (int)a2[1] + 1) == nullptr )
      return 0;
    a1[1] = a2[1];
  }
  v3 = *a1;
  v4 = 0;
  v5 = *a2;
  if ( (int)a2[1] > 0 )
  {
    v6 = 0;
    do
    {
      ++v6;
      v7 = v4 | (2 * *v5);
      v8 = *v5;
      *v3 = v7;
      v4 = v8 >> 31;
      ++v5;
      ++v3;
    }
    while ( v6 < (int)a2[1] );
    if ( v4 != 0 )
    {
      *v3 = 1;
      a1[1] = (int *)((char *)a1[1] + 1);
    }
  }
  return 1;
}
