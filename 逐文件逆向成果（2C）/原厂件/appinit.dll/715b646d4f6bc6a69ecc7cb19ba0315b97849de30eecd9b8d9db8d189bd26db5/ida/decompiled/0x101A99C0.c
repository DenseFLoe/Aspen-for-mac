int __cdecl sub_101A99C0(int a1, int a2)
{
  int v2; // eax

  if ( *(_DWORD *)a2 != 0 )
  {
    v2 = *(_DWORD *)(*(_DWORD *)a2 + 24);
    if ( v2 != 0 && a1 == 5 )
      sub_10147CA0(v2, (int)sub_101A9DA0);
  }
  return 1;
}
