int __cdecl sub_1004D179(int a1, int a2, int a3, int a4)
{
  int v4; // eax

  v4 = sub_10049015(a1, 0, a4);
  if ( a2 != 0 )
  {
    if ( v4 != 0 )
      return -1;
    v4 = sub_10049015(a1, a2, a3 - a4);
  }
  if ( v4 != 0 )
    return -1;
  return 0;
}
