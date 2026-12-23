int __cdecl sub_1014E100(int a1)
{
  int v1; // ecx

  v1 = **(_DWORD **)(a1 + 12);
  if ( v1 == 1034 || v1 == 1087 )
    return 253;
  else
    return 8 * (v1 != 1035) + 448;
}
