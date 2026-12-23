int __cdecl sub_1014A820(int a1)
{
  int *v1; // eax
  int v2; // eax
  int (*v3)(void); // eax

  v1 = *(int **)(a1 + 12);
  if ( v1 == nullptr )
    return 0;
  v2 = *v1;
  if ( v2 == 0 )
    return 0;
  v3 = *(int (**)(void))(v2 + 168);
  if ( v3 == nullptr )
  {
    sub_100F7360(16, 255, 66, (int)"crypto\\ec\\ec_key.c", 569);
    return 0;
  }
  return v3();
}
