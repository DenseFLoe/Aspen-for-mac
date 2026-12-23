int __cdecl sub_100F7450(int a1)
{
  int v2; // esi
  _DWORD v3[2]; // [esp+0h] [ebp-8h] BYREF

  if ( (sub_10148040(&dword_1053CAC0, (int)sub_100F7710) != 0 ? dword_1053CAC8 : 0) == 0 )
    return 0;
  v3[0] = a1 & 0xFF000FFF;
  sub_10148030(dword_1053CAD4);
  v2 = sub_101548E0(dword_1053CAC4, v3);
  sub_101480B0(dword_1053CAD4);
  if ( v2 != 0 )
    return *(_DWORD *)(v2 + 4);
  v3[0] = a1 & 0xFFF;
  sub_10148030(dword_1053CAD4);
  v2 = sub_101548E0(dword_1053CAC4, v3);
  sub_101480B0(dword_1053CAD4);
  if ( v2 != 0 )
    return *(_DWORD *)(v2 + 4);
  else
    return 0;
}
