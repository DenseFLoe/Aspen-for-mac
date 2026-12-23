int __cdecl sub_1015DEB0(int a1, int a2)
{
  int v2; // esi
  int v3; // ebp
  int v5; // eax
  _DWORD v6[2]; // [esp+Ch] [ebp-10h] BYREF
  int v7; // [esp+14h] [ebp-8h]

  v2 = 0;
  v3 = 0;
  if ( a1 == 0 || (sub_10148040(&dword_1053E1D4, (void (*)(void))sub_1015E0A0) ? dword_1053E1D8 : 0) == 0 )
    return 0;
  sub_10148030(dword_1053E1D0);
  v6[0] = a2 & 0xFFFF7FFF;
  v7 = a1;
  v5 = sub_101548E0((int)dword_1053E1CC, (int)v6);
  if ( v5 != 0 )
  {
    while ( *(_DWORD *)(v5 + 4) != 0 && (a2 & 0x8000) == 0 )
    {
      if ( ++v2 <= 10 )
      {
        v7 = *(_DWORD *)(v5 + 12);
        v5 = sub_101548E0((int)dword_1053E1CC, (int)v6);
        if ( v5 != 0 )
          continue;
      }
      goto LABEL_11;
    }
    v3 = *(_DWORD *)(v5 + 12);
  }
LABEL_11:
  sub_101480B0(dword_1053E1D0);
  return v3;
}
