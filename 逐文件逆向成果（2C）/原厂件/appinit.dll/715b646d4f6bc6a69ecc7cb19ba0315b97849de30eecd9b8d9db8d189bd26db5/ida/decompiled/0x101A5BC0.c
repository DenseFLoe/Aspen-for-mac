int __cdecl sub_101A5BC0(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // eax

  if ( sub_100F5B70(a2) == 1 )
  {
    if ( a1 != nullptr )
    {
      if ( *a1 != 2 )
      {
        sub_100F7360(44, 138, 119, (int)"crypto\\store\\loader_file.c", 947);
        return 0;
      }
      v3 = sub_1001A870(a2);
      v4 = sub_101A7390(v3);
      sub_10148E60((int)(a1 + 6), 9, "%08lx", v4);
    }
    return 1;
  }
  else
  {
    if ( a1 != nullptr )
      sub_100F7360(44, 138, 120, (int)"crypto\\store\\loader_file.c", 959);
    return 0;
  }
}
