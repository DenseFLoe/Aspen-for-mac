void sub_18004DE30()
{
  void **v0; // rbx
  __int64 i; // rdi

  v0 = &qword_1804FA5E8;
  for ( i = 3; i != 0; --i )
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
}
