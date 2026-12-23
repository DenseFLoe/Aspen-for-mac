int __cdecl sub_1008CFEE(unsigned int a1, int a2, char *Str1)
{
  int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v10; // [esp-4h] [ebp-10h]

  if ( a2 == 0 || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 )
  {
    *(_DWORD *)(a2 + 4804) = 0;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v4 = unknown_libname_126(Str1);
    if ( v4 < 1 )
    {
      v5 = sub_10027874(a1);
      sub_1003063B(v5, (int)&off_10405B08, 5, 2, "Overdraft Hours", Str1, 1);
      return 5;
    }
    v6 = sub_100602DA(*(_DWORD *)(a2 + 4756));
    if ( v4 > v6 )
    {
      v10 = v6;
      v7 = sub_10027874(a1);
      sub_1003063B(v7, (int)&off_10405B08, 4, 2, "Overdraft Hours", Str1, v10);
      return 4;
    }
    *(_DWORD *)(a2 + 4804) = v4;
    return 0;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Overdraft Hours", Str1);
  return 3;
}
