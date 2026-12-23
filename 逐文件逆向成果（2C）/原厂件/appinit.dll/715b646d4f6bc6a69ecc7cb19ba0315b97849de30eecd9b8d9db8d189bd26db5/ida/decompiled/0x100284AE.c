int __cdecl sub_100284AE(char *Str1, char *a2)
{
  int v3; // esi

  if ( dword_105043D0 == 0 )
    return -1;
  v3 = 0;
  while ( (&dword_105043D8)[v3] == nullptr
       || strcmp(Str1, (&dword_105043D8)[v3]) != 0
       || strcmp(a2, (&dword_105043D8)[v3] + 200) != 0 )
  {
    if ( ++v3 >= 2000 )
      return -1;
  }
  return v3;
}
