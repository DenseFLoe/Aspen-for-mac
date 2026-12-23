_QWORD *__fastcall copy_environ_0(_QWORD *a1)
{
  int v2; // ecx
  _QWORD *result; // rax
  __int64 v4; // rax
  wchar_t **v5; // rdi
  __int64 v6; // rsi
  const wchar_t *v7; // rcx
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
    v5 = (wchar_t **)v4;
    v6 = v4;
    if ( v4 == 0 )
      amsg_exit(9u);
    v7 = (const wchar_t *)*a1;
    if ( *a1 != 0 )
    {
      v8 = (char *)a1 - v4;
      do
      {
        *v5++ = wcsdup(v7);
        v7 = *(wchar_t **)((char *)v5 + (_QWORD)v8);
      }
      while ( v7 != nullptr );
    }
    *v5 = nullptr;
    return (_QWORD *)v6;
  }
  return result;
}
