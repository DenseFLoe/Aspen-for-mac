int __cdecl sub_100610C0(int a1, int a2, int a3)
{
  int v4; // eax

  if ( a3 == 0 )
    return 194;
  v4 = *(_DWORD *)(a3 + 12);
  if ( v4 == *(_DWORD *)(a3 + 8) )
    return -1;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(v4 + 8);
  return 0;
}
