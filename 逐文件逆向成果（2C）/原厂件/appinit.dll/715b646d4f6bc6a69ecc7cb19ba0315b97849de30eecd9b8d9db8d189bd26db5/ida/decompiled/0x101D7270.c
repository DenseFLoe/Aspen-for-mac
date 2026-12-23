int **__cdecl sub_101D7270(int a1)
{
  int **v1; // esi
  struct _RTL_CRITICAL_SECTION *v3; // eax
  int v4; // eax

  v1 = (int **)sub_100F4840(0x18u);
  if ( v1 != nullptr )
  {
    v3 = sub_10147FF0();
    v1[5] = (int *)v3;
    if ( v3 != nullptr )
    {
      v4 = a1;
      if ( a1 == 0 )
      {
        v4 = sub_101E8660();
        if ( v4 == 0 )
          v4 = sub_101E8670();
      }
      *v1 = (int *)v4;
      if ( sub_10155140(11, (int)v1, v1 + 3) != nullptr )
      {
        return v1;
      }
      else
      {
        sub_100F4610(v1);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(40, 104, 65, (int)"crypto\\ui\\ui_lib.c", 34);
      sub_100F4610(v1);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(40, 104, 65, (int)"crypto\\ui\\ui_lib.c", 28);
    return nullptr;
  }
}
