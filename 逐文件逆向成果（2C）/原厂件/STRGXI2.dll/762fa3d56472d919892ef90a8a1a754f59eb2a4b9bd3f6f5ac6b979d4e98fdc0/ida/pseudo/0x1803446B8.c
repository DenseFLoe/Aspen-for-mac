void **__fastcall std::_Yarn<char>::operator=(void **this, char *a2)
{
  char *v3; // rcx
  const char *i; // rbx
  signed __int64 v6; // rbx
  void *v7; // rax

  v3 = (char *)*this;
  if ( v3 != a2 )
  {
    if ( v3 != nullptr )
      free(v3);
    *this = nullptr;
    if ( a2 != nullptr )
    {
      for ( i = a2; *i != 0; ++i )
        ;
      v6 = i - a2;
      v7 = malloc(v6 + 1);
      *this = v7;
      if ( v7 != nullptr )
        memmove(v7, a2, v6 + 1);
    }
  }
  return this;
}
