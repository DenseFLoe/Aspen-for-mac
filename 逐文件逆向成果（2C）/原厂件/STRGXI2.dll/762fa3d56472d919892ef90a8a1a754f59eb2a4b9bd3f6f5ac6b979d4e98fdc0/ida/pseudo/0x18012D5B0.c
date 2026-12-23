__int64 __fastcall sub_18012D5B0(const char *a1)
{
  size_t v2; // rax
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rax
  char *v6; // rcx
  __int64 v7; // rax

  if ( a1 == nullptr )
    return 1;
  if ( *a1 == 0 )
    return 1;
  v2 = strspn(a1, asc_1804AF9FC);
  v3 = -1;
  do
    ++v3;
  while ( a1[v3] != 0 );
  if ( v3 == v2 )
    return 1;
  v4 = 0;
  v5 = -1;
  do
    ++v5;
  while ( a1[v5] != 0 );
  if ( (int)v5 > 0 )
  {
    v6 = (char *)a1;
    do
    {
      if ( *v6 == 32 || *v6 == 9 )
        *v6 = 95;
      ++v4;
      ++v6;
      v7 = -1;
      do
        ++v7;
      while ( a1[v7] != 0 );
    }
    while ( v4 < (int)v7 );
  }
  return 0;
}
