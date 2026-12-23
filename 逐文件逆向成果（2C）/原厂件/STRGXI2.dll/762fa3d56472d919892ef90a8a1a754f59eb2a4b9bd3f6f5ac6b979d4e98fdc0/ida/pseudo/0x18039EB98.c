__int64 __fastcall und_strncmp(const char *a1, const char *a2, int a3)
{
  if ( a3 == 0 )
    return 0;
  while ( --a3 != 0 && *a1 != 0 && *a1 == *a2 )
  {
    ++a1;
    ++a2;
  }
  return *(unsigned __int8 *)a1 - (unsigned int)*(unsigned __int8 *)a2;
}
