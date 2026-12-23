int __cdecl sub_10140CF0(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  if ( a2 == 15 )
    return 17;
  if ( a2 != 18 )
    goto LABEL_8;
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "SYSTEM") != 0 )
  {
    *a1 = sub_10140540;
    return 17;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "PUBLIC") != 0 )
  {
    *a1 = sub_101409D0;
    return 17;
  }
  else
  {
LABEL_8:
    if ( a1[4] != 0 || a2 != 28 )
    {
      *a1 = sub_101F47F0;
      return -1;
    }
    else
    {
      return 59;
    }
  }
}
