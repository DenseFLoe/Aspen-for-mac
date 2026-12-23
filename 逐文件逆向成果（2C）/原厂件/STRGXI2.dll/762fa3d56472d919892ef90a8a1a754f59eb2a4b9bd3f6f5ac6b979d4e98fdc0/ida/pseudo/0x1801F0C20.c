__int64 sub_1801F0C20()
{
  void **v0; // rbx
  __int64 i; // rdi

  v0 = (void **)&unk_180575A88;
  for ( i = 100; i != 0; --i )
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    v0 += 2;
  }
  return 0;
}
