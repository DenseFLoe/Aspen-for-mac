__int64 sub_18004B340()
{
  void **v0; // rbx
  __int64 i; // rdi
  __int64 result; // rax

  v0 = (void **)&unk_1804FA5B0;
  for ( i = 2; i != 0; --i )
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  result = (unsigned int)dword_1804FA5AC;
  if ( dword_1804FA5AC != 0 )
    return (unsigned int)--dword_1804FA5AC;
  return result;
}
