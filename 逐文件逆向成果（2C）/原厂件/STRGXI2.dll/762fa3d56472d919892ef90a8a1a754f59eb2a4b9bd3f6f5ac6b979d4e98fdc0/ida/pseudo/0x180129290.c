__int64 sub_180129290()
{
  void **v0; // rbx
  __int64 i; // rdi

  v0 = (void **)qword_180535480;
  for ( i = 1000; i != 0; --i )
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  dword_180535474 = 0;
  return 0;
}
