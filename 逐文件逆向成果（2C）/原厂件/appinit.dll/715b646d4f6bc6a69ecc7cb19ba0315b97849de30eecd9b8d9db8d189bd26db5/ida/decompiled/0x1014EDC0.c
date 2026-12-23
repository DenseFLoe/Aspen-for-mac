int __cdecl sub_1014EDC0(int a1, int a2)
{
  _BYTE *v2; // esi
  int v3; // edx
  int v4; // ecx
  int v5; // eax

  v2 = *(_BYTE **)(a1 + 24);
  v3 = *(_DWORD *)(a2 + 24);
  if ( v2 == nullptr || v3 == 0 )
    return -2;
  v4 = **(_DWORD **)(a1 + 12);
  if ( v4 == 1034 || v4 == 1087 )
    v5 = 32;
  else
    v5 = (v4 != 1035) + 56;
  return sub_10141BB0(v2, v3, v5) == 0;
}
