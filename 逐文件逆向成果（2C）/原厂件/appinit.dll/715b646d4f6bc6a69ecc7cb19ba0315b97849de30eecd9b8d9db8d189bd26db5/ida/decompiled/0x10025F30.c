int __cdecl sub_10025F30(char *Source, int *a2, int a3, int a4, char *Str1)
{
  int result; // eax
  int v6; // esi

  result = sub_100250D5(Str1);
  if ( result == 0 )
  {
    if ( sub_100521D0(a2, 10, 0, 0, 0, 0, 0, 0) != 0 )
    {
      return 3;
    }
    else
    {
      v6 = 3;
      if ( sub_100525AC(*a2, Source, a4, a3, 3, 0) == 0 )
        return 0;
      sub_10025041(Str1, Source, nullptr);
      return v6;
    }
  }
  return result;
}
