int __cdecl sub_100F7BB0(int a1, char **a2)
{
  int v2; // eax

  if ( a1 != 0 )
  {
    if ( a1 == 2 )
    {
      sub_100F78F0(*a2);
      *a2 = nullptr;
      return 2;
    }
    else if ( a1 == 5 && *((_DWORD *)*a2 + 1) == 1 )
    {
      return sub_10156F90(*a2) != 1 ? 0 : 2;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v2 = sub_100F79D0();
    *a2 = (char *)v2;
    return v2 != 0 ? 2 : 0;
  }
}
