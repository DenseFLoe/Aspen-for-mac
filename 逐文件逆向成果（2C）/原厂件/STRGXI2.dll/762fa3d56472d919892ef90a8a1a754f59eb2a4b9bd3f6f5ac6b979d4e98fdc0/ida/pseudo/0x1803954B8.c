_QWORD *__fastcall copy_environ(_QWORD *a1)
{
  int v2; // ecx
  _QWORD *result; // rax
  __int64 v4; // rax
  char **v5; // rdi
  __int64 v6; // rsi
  const char *v7; // rcx
  char *v8; // rbx

  v2 = 0;
  result = a1;
  if ( a1 != nullptr )
  {
    if ( *a1 != 0 )
    {
      do
      {
        ++result;
        ++v2;
      }
      while ( *result != 0 );
    }
    v4 = calloc_crt(v2 + 1, 8);
    v5 = (char **)v4;
    v6 = v4;
    if ( v4 == 0 )
      amsg_exit(9u);
    v7 = (const char *)*a1;
    if ( *a1 != 0 )
    {
      v8 = (char *)a1 - v4;
      do
      {
        *v5++ = strdup(v7);
        v7 = *(char **)((char *)v5 + (_QWORD)v8);
      }
      while ( v7 != nullptr );
    }
    *v5 = nullptr;
    return (_QWORD *)v6;
  }
  return result;
}
