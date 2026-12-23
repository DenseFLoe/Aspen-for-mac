void **__fastcall std::_Yarn<wchar_t>::operator=(void **this, wchar_t *a2)
{
  wchar_t *v3; // rcx
  const wchar_t *i; // rbx
  signed __int64 v6; // rbx
  void *v7; // rax

  v3 = (wchar_t *)*this;
  if ( v3 != a2 )
  {
    if ( v3 != nullptr )
      free(v3);
    *this = nullptr;
    if ( a2 != nullptr )
    {
      for ( i = a2; *i != 0; ++i )
        ;
      v6 = (char *)i - (char *)a2;
      v7 = malloc(v6 + 2);
      *this = v7;
      if ( v7 != nullptr )
        memmove(v7, a2, v6 + 2);
    }
  }
  return this;
}
