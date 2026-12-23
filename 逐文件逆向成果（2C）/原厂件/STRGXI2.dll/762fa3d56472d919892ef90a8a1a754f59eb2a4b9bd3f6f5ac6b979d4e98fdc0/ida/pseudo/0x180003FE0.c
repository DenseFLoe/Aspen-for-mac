_QWORD *__fastcall sub_180003FE0(LPCSTR lpString)
{
  int v1; // ebx
  const CHAR *v2; // rsi
  const CHAR *i; // rdi
  _QWORD *result; // rax
  _QWORD *v5; // rsi
  const CHAR **v6; // rbp

  v1 = 0;
  v2 = lpString;
  for ( i = lpString; *v2 != 0; v2 += lstrlenA(v2) + 1 )
    ++v1;
  result = malloc(8LL * (v1 + 2));
  v5 = result;
  if ( result != nullptr )
  {
    *result = i;
    if ( v1 != 0 )
    {
      v1 = 0;
      if ( *i != 0 )
      {
        v6 = (const CHAR **)(result + 1);
        do
        {
          *v6 = i;
          ++v1;
          ++v6;
          i += lstrlenA(i) + 1;
        }
        while ( *i != 0 );
      }
    }
    v5[v1 + 1] = 0;
    return v5 + 1;
  }
  return result;
}
