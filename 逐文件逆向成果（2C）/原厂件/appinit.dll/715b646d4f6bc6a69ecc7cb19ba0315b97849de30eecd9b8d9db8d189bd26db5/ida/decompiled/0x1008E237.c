int __cdecl sub_1008E237(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NO") == 0 )
  {
    dword_10409398 = 0;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v4 = unknown_libname_126(Str1);
    if ( v4 >= 0 )
    {
      if ( v4 > 23 )
      {
        v5 = sub_10027874(a1);
        sub_1003063B(v5, (int)&off_10405B08, 4, 2, "License Start Hours", Str1, 23);
        return 4;
      }
      a2[1311] = v4;
      sub_1008E1CF(a2);
      return 0;
    }
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "License Start Hours");
  return 3;
}
