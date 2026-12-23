int __cdecl sub_101A46C0(_DWORD *a1, int a2, int a3)
{
  int (*v4)(void); // eax

  if ( a1 != nullptr )
  {
    switch ( a2 )
    {
      case 1:
        return a1[3];
      case 2:
        a1[3] = a3;
        return 0;
      case 3:
        a1[3] |= a3;
        return 0;
      default:
        if ( *a1 != 0 && (v4 = *(int (**)(void))(*a1 + 16)) != nullptr )
        {
          return v4();
        }
        else
        {
          sub_100F7360(37, 110, 108, (int)"crypto\\dso\\dso_lib.c", 225);
          return -1;
        }
    }
  }
  else
  {
    sub_100F7360(37, 110, 67, (int)"crypto\\dso\\dso_lib.c", 205);
    return -1;
  }
}
