void __cdecl sub_100EAB5C(void **a1)
{
  if ( a1 != nullptr )
  {
    if ( a1[14] != nullptr )
    {
      free(a1[14]);
      a1[14] = nullptr;
    }
    if ( a1[12] != nullptr )
    {
      free(a1[12]);
      a1[12] = nullptr;
    }
    if ( a1[16] != nullptr )
    {
      free(a1[16]);
      a1[16] = nullptr;
    }
  }
}
