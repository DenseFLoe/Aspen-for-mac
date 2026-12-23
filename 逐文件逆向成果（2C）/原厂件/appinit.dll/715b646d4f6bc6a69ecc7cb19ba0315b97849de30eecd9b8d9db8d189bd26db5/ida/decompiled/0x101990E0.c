int __cdecl sub_101990E0(int a1, int a2, int a3)
{
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  _DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

  sub_10199370(a1);
  if ( a2 == -1 )
    return 1;
  if ( (unsigned int)(a2 - 1) > 8 )
  {
    if ( dword_1053E460 == 0 )
      return -1;
    v7[0] = a2;
    v5 = sub_101479E0(dword_1053E460, (int)v7);
    if ( v5 < 0 )
      return -1;
    v4 = v5 + 9;
  }
  else
  {
    v4 = a2 - 1;
  }
  if ( v4 == -1 )
    return -1;
  if ( v4 < 0 )
    return MEMORY[0xC](0, a1, a3);
  if ( v4 < 9 )
    return (*((int (__cdecl **)(char *, int, int))&unk_1040C5A0 + 7 * v4 + 3))((char *)&unk_1040C5A0 + 28 * v4, a1, a3);
  v6 = sub_10147D40((int *)dword_1053E460, v4 - 9);
  return (*(int (__cdecl **)(int, int, int))(v6 + 12))(v6, a1, a3);
}
