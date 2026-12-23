int __cdecl sub_1014A370(int a1)
{
  if ( a1 < 0 )
    return 0;
  if ( a1 >= 20 )
    return sub_10147D40((int *)dword_1053E090, a1 - 20);
  return (int)*(&off_1040C310 + a1);
}
