int __cdecl sub_10169750(int a1, char **a2)
{
  int v2; // eax

  if ( a1 != 0 )
  {
    if ( a1 == 2 )
    {
      sub_1014B270(*a2);
      *a2 = nullptr;
      return 2;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v2 = sub_1014B300();
    *a2 = (char *)v2;
    return v2 != 0 ? 2 : 0;
  }
}
