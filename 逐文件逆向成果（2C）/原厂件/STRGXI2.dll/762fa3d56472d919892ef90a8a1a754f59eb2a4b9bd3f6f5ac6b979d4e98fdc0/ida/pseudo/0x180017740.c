__int64 __fastcall sub_180017740(const char *a1, unsigned int *a2)
{
  char v2; // al
  int v3; // r9d
  const char *v5; // r8
  unsigned int v6; // eax

  v2 = *a1;
  v3 = 0;
  v5 = a1;
  if ( *a1 == 0 )
    return 0;
  do
  {
    if ( v2 == 46 )
      ++v3;
    v2 = *++v5;
  }
  while ( v2 != 0 );
  if ( v3 != 3 )
    return 0;
  v6 = inet_addr(a1);
  if ( v6 == -1 )
    return 0;
  *a2 = v6;
  return 1;
}
