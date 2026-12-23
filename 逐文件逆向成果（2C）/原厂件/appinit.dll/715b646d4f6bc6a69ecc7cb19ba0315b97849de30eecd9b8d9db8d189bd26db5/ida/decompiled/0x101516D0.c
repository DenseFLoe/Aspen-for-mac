int __cdecl sub_101516D0(int a1, void *a2, size_t *a3)
{
  int *v3; // ecx
  int v5; // edx

  v3 = *(int **)(a1 + 20);
  if ( *v3 != 0 )
  {
    v5 = v3[1];
    if ( v5 != 0 )
    {
      if ( v3[259] != 0 )
      {
        return sub_10151990(*v3, v5, v3[2], (int)(v3 + 3), v3[259], a2, *a3);
      }
      else
      {
        sub_100F7360(52, 101, 106, (int)"crypto\\kdf\\tls1_prf.c", 137);
        return 0;
      }
    }
    else
    {
      sub_100F7360(52, 101, 107, (int)"crypto\\kdf\\tls1_prf.c", 133);
      return 0;
    }
  }
  else
  {
    sub_100F7360(52, 101, 105, (int)"crypto\\kdf\\tls1_prf.c", 129);
    return 0;
  }
}
