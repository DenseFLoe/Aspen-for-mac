void __cdecl sub_1023EE40(void **a1, size_t Size)
{
  if ( *a1 != nullptr )
  {
    memset(*a1, 0, Size);
    if ( *a1 != nullptr )
    {
      free(*a1);
      *a1 = nullptr;
    }
  }
}
