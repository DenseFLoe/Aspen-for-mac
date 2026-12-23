__int64 __fastcall sub_180028D60(const char *a1, char a2)
{
  char *v4; // rax
  char *v5; // rbx
  __int64 v6; // rbx
  const char *i; // rbx
  unsigned int v8; // ecx

  if ( a1 == nullptr )
    return -1;
  v4 = strchr(a1, a2);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *v4 = 0;
  }
  else
  {
    v6 = -1;
    do
      ++v6;
    while ( a1[v6] != 0 );
    v5 = (char *)&a1[v6];
  }
  for ( i = v5 - 1; i >= a1; *i-- = 0 )
  {
    v8 = *i;
    if ( v8 >= 0x80 )
      break;
    if ( isspace(v8) == 0 )
      break;
  }
  return 0;
}
