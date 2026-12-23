char *__fastcall getStringHelper(char *a1, char *a2, char *a3, int a4)
{
  int v4; // edx
  char *v5; // rdx
  __int64 v6; // r8
  __int64 i; // r10

  v4 = (_DWORD)a2 - (_DWORD)a1;
  if ( a4 > v4 )
    a4 = v4;
  if ( a4 != 0 )
  {
    v5 = a1;
    v6 = a3 - a1;
    for ( i = (unsigned int)a4; i != 0; --i )
    {
      *v5 = v5[v6];
      ++v5;
    }
  }
  return &a1[a4];
}
