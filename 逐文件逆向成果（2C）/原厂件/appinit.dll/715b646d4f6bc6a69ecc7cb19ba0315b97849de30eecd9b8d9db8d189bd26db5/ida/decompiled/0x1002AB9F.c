void __cdecl sub_1002AB9F(void **a1)
{
  void **v1; // eax

  if ( a1 != nullptr )
  {
    v1 = (void **)*a1;
    if ( *a1 != nullptr )
    {
      if ( *v1 != nullptr )
      {
        free(*v1);
        *(_DWORD *)*a1 = 0;
      }
      *(_DWORD *)*a1 = 0;
      *((_DWORD *)*a1 + 1) = 0;
      *((_DWORD *)*a1 + 2) = 0;
      *((_DWORD *)*a1 + 3) = 0;
      *((_DWORD *)*a1 + 4) = 0;
      if ( *a1 != nullptr )
      {
        free(*a1);
        *a1 = nullptr;
      }
      *a1 = nullptr;
    }
  }
}
