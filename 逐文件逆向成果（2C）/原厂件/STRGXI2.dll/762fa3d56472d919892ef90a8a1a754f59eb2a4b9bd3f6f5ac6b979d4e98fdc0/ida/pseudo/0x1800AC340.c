__int64 __fastcall sub_1800AC340(void **a1)
{
  void **v1; // rsi
  __int64 v3; // rdi
  void **v4; // rbx
  void *v5; // rcx

  v1 = (void **)*a1;
  if ( *a1 != nullptr )
  {
    v3 = 4;
    v4 = v1 + 21;
    do
    {
      v5 = *(v4 - 1);
      if ( v5 != nullptr )
      {
        free(v5);
        *(v4 - 1) = nullptr;
      }
      if ( *v4 != nullptr )
      {
        free(*v4);
        *v4 = nullptr;
      }
      v4 += 2;
      --v3;
    }
    while ( v3 != 0 );
    free(v1);
    *a1 = nullptr;
  }
  return 0;
}
