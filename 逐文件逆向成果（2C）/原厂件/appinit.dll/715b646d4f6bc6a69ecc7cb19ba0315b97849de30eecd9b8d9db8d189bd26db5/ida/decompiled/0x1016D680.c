int __cdecl sub_1016D680(int a1, int a2)
{
  _UNKNOWN **v2; // esi
  int (*v3)(void); // eax
  int result; // eax

  v2 = sub_1016D5F0();
  if ( v2 == (_UNKNOWN **)sub_10182AD0() )
  {
    result = sub_10182530();
    if ( result != 0 )
      return sub_10182070(result, a1, a2);
  }
  else
  {
    v3 = (int (*)(void))sub_1016D5F0()[1];
    if ( v3 != nullptr )
    {
      return v3();
    }
    else
    {
      sub_100F7360(36, 100, 101, (int)"crypto\\rand\\rand_lib.c", 837);
      return -1;
    }
  }
  return result;
}
