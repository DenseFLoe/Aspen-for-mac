unsigned int __cdecl sub_1019A000(int a1, int a2)
{
  int v2; // esi
  unsigned int i; // ecx
  int v4; // eax
  _DWORD v6[4]; // [esp+0h] [ebp-50h]
  _BYTE v7[64]; // [esp+10h] [ebp-40h] BYREF

  v2 = 0;
  sub_1019A730(v7, a1, a2);
  sub_1019A530(v7);
  for ( i = 0; i < 0x10; v2 |= v6[i] | v6[i + 1] | v4 )
  {
    v4 = *(_DWORD *)&v7[4 * i + 8] | *(_DWORD *)&v7[4 * i + 12];
    i += 4;
  }
  return -((v2 >= 0) & ((unsigned int)(v2 - 1) >> 31));
}
