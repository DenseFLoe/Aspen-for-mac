__int64 sub_1801BB850()
{
  void **v0; // rbx
  __int64 i; // rdi
  __int64 result; // rax

  v0 = (void **)&unk_180559D08;
  for ( i = 2; i != 0; --i )
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  result = (unsigned int)dword_180559D00;
  if ( dword_180559D00 != 0 )
    return (unsigned int)--dword_180559D00;
  return result;
}
