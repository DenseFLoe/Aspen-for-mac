int __cdecl sub_1015DF80(int a1, int a2)
{
  int v2; // edi
  int *v4; // esi
  int v5; // eax
  _DWORD v6[4]; // [esp+4h] [ebp-10h] BYREF

  v2 = 0;
  if ( (sub_10148040(&dword_1053E1D4, (void (*)(void))sub_1015E0A0) ? dword_1053E1D8 : 0) == 0 )
    return 0;
  sub_10148030(dword_1053E1D0);
  v6[2] = a1;
  v6[0] = a2 & 0xFFFF7FFF;
  v4 = (int *)sub_10154660(dword_1053E1CC, (int)v6);
  if ( v4 != nullptr )
  {
    if ( dword_1053E1DC != nullptr && sub_10147B80((int)dword_1053E1DC) > *v4 )
    {
      v5 = sub_10147D40((int *)dword_1053E1DC, *v4);
      (*(void (__cdecl **)(int, int, int))(v5 + 8))(v4[2], *v4, v4[3]);
    }
    sub_100F4610(v4);
    v2 = 1;
  }
  sub_101480B0(dword_1053E1D0);
  return v2;
}
