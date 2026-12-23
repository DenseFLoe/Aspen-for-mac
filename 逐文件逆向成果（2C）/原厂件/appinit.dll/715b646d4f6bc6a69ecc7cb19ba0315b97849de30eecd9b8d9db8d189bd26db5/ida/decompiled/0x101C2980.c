int __cdecl sub_101C2980(int a1, int a2, int a3)
{
  if ( a1 == 0 || a3 == 0 )
    return -1;
  if ( a2 != 128 && a2 != 192 && a2 != 256 )
    return -2;
  *(_DWORD *)(a3 + 272) = sub_101E4260(a2, a1, a3);
  return 0;
}
