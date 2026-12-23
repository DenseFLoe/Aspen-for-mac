int __cdecl sub_100B5B5C(int a1, _DWORD *a2, unsigned int a3)
{
  if ( (unsigned int)(a1 - 1) > 1 || a3 < 0x130 )
    return -2;
  *a2 = 1;
  sub_10018FD4(a2 + 1);
  return 0;
}
