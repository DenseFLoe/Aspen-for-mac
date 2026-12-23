int __cdecl sub_10140860(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  if ( a2 == 15 )
    return 0;
  if ( a2 != 18 )
    goto LABEL_8;
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "INCLUDE") != 0 )
  {
    *a1 = sub_101403D0;
    return 0;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "IGNORE") != 0 )
  {
    *a1 = sub_10140410;
    return 0;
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
