__int64 sub_18019BB50()
{
  void **v0; // rbx
  __int64 i; // rdi

  v0 = (void **)&qword_180555B60;
  for ( i = 2; i != 0; --i )
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  return 0;
}
