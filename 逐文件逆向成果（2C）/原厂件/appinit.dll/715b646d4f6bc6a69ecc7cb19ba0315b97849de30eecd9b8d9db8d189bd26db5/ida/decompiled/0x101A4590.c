int __cdecl sub_101A4590(int a1, int a2)
{
  int (__cdecl *v2)(int, int); // eax
  int result; // eax

  if ( a1 != 0 && a2 != 0 )
  {
    v2 = *(int (__cdecl **)(int, int))(*(_DWORD *)a1 + 12);
    if ( v2 != nullptr )
    {
      result = v2(a1, a2);
      if ( result == 0 )
      {
        sub_100F7360(37, 108, 106, (int)"crypto\\dso\\dso_lib.c", 186);
        return 0;
      }
    }
    else
    {
      sub_100F7360(37, 108, 108, (int)"crypto\\dso\\dso_lib.c", 182);
      return 0;
    }
  }
  else
  {
    sub_100F7360(37, 108, 67, (int)"crypto\\dso\\dso_lib.c", 178);
    return 0;
  }
  return result;
}
