void ioterm()
{
  void **v0; // rdi
  __int64 i; // rsi
  char *v2; // rbx
  unsigned __int64 j; // rax

  v0 = (void **)qword_18054FEF0;
  for ( i = 64; i != 0; --i )
  {
    v2 = (char *)*v0;
    if ( *v0 != nullptr )
    {
      for ( j = (unsigned __int64)(v2 + 2816); (unsigned __int64)v2 < j; j = (unsigned __int64)*v0 + 2816 )
      {
        if ( *((_DWORD *)v2 + 3) != 0 )
          DeleteCriticalSection((LPCRITICAL_SECTION)(v2 + 16));
        v2 += 88;
      }
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
}
