int __cdecl sub_1014B7D0(int *a1, int a2, int a3, int a4, int a5)
{
  size_t v6; // eax
  size_t v7; // ebx

  if ( a2 != 0 )
  {
    if ( a4 == 0 )
    {
LABEL_11:
      if ( a2 != 0 )
      {
        if ( sub_100F5B70(*a1) == 0 )
          return 0;
        if ( sub_10167500(*a1, a3) == 0 )
          return 0;
        if ( sub_10167D70((void *)*a1, 0, 0, a2, &unk_10380C08) == 0 )
          return 0;
        v7 = sub_10141F50(*a1);
        if ( sub_10142470(*a1) == 0 )
          return 0;
        sub_1014BA20(a1 + 1, a1 + 17, v7);
        sub_1014BA20(a1 + 9, a1 + 1, v7);
        sub_10141B90(a1 + 17, v7);
        if ( sub_10167D70((void *)*a1, 0, 0, 0, &unk_10380C08) == 0 )
          return 0;
        memset(a1 + 17, 0, v7);
        a1[33] = 0;
      }
      return 1;
    }
LABEL_10:
    if ( sub_10167D70((void *)*a1, a4, a5, 0, nullptr) == 0 )
      return 0;
    goto LABEL_11;
  }
  if ( a4 != 0 )
    goto LABEL_10;
  if ( a5 == 0 && a3 == 0 )
  {
    if ( a1[33] != -1 && sub_10167D70((void *)*a1, 0, 0, 0, &unk_10380C08) != 0 )
    {
      v6 = sub_10141F50(*a1);
      memset(a1 + 17, 0, v6);
      a1[33] = 0;
      return 1;
    }
    return 0;
  }
  return 1;
}
