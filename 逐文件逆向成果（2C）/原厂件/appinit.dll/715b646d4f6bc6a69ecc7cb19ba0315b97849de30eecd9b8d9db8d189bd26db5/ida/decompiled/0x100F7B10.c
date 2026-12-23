int __cdecl sub_100F7B10(int **a1, int a2, int a3, int a4, int a5)
{
  int v5; // ecx

  if ( a1 == nullptr )
    return sub_100F5EF0((int)a1, -1, a2, a3, a4, a5);
  if ( *a1 == nullptr )
    return sub_100F5EF0((int)a1, -1, a2, a3, a4, a5);
  v5 = **a1;
  if ( v5 == 6 || v5 == 912 )
    return sub_100F5EF0((int)a1, -1, a2, a3, a4, a5);
  else
    return -1;
}
