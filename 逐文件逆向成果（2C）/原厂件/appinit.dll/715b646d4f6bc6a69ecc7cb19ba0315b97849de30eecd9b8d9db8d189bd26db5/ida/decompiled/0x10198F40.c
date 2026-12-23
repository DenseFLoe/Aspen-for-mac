BOOL __cdecl sub_10198F40(int a1, int a2, int a3)
{
  int v3; // eax
  int v4; // ecx

  if ( a3 == 0 )
    return (*(_BYTE *)(a2 + 128) & 2) == 0 || (*(_BYTE *)(a2 + 132) & 2) != 0;
  v3 = sub_101991B0(a2);
  v4 = 0;
  if ( v3 != 2 )
    return v3;
  return v4;
}
