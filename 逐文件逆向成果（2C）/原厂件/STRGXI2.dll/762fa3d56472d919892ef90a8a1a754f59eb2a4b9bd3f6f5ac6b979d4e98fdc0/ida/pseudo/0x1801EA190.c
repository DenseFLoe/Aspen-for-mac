__int64 sub_1801EA190()
{
  void **v0; // rbx
  __int64 i; // rdi

  v0 = (void **)&lpMultiByteStr;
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
