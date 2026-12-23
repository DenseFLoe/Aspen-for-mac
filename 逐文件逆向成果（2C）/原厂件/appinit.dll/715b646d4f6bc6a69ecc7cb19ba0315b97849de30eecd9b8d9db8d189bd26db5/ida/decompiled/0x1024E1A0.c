void __cdecl sub_1024E1A0(void **a1)
{
  if ( a1 != nullptr )
  {
    if ( *a1 != nullptr )
    {
      memset(*a1, 0, strlen((const char *)*a1));
      free(*a1);
      *a1 = nullptr;
    }
    if ( a1[1] != nullptr )
    {
      memset(a1[1], 0, strlen((const char *)a1[1]));
      free(a1[1]);
      a1[1] = nullptr;
    }
    if ( a1[2] != nullptr )
    {
      memset(a1[2], 0, strlen((const char *)a1[2]));
      free(a1[2]);
      a1[2] = nullptr;
    }
    if ( a1[3] != nullptr )
    {
      memset(a1[3], 0, strlen((const char *)a1[3]));
      free(a1[3]);
      a1[3] = nullptr;
    }
    if ( a1[4] != nullptr )
    {
      memset(a1[4], 0, strlen((const char *)a1[4]));
      free(a1[4]);
      a1[4] = nullptr;
    }
    if ( a1[5] != nullptr )
    {
      memset(a1[5], 0, strlen((const char *)a1[5]));
      free(a1[5]);
      a1[5] = nullptr;
    }
    if ( a1[6] != nullptr )
    {
      memset(a1[6], 0, strlen((const char *)a1[6]));
      free(a1[6]);
      a1[6] = nullptr;
    }
    if ( a1[7] != nullptr )
    {
      memset(a1[7], 0, strlen((const char *)a1[7]));
      free(a1[7]);
      a1[7] = nullptr;
    }
  }
}
