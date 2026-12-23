int __cdecl sub_101DEB70(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax

  v2 = sub_101DF410(0, a1[2]);
  if ( v2 != 0 )
  {
    *a2 = v2;
    return 1;
  }
  else
  {
    sub_100F6B60(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
    return 0;
  }
}
