int __cdecl sub_1007E34F(void **a1)
{
  void **v1; // edi
  void **v2; // esi
  int i; // ebp

  v1 = (void **)*a1;
  if ( *a1 != nullptr )
  {
    v2 = v1 + 41;
    for ( i = 4; i != 0; --i )
    {
      if ( *(v2 - 1) != nullptr )
      {
        free(*(v2 - 1));
        *(v2 - 1) = nullptr;
      }
      if ( *v2 != nullptr )
      {
        free(*v2);
        *v2 = nullptr;
      }
      v2 += 2;
    }
    free(v1);
    *a1 = nullptr;
  }
  return 0;
}
