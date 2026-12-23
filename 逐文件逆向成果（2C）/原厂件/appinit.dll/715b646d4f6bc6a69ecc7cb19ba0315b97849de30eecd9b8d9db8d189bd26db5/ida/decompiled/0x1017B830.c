void *__cdecl sub_1017B830(int a1, int a2, int a3)
{
  int i; // ebp
  int v4; // edi
  unsigned int j; // ebx
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // esi
  BOOL v13; // eax
  _DWORD v15[14]; // [esp+10h] [ebp-138h] BYREF
  char v16[64]; // [esp+48h] [ebp-100h] BYREF
  _BYTE v17[64]; // [esp+88h] [ebp-C0h] BYREF
  _BYTE v18[64]; // [esp+C8h] [ebp-80h] BYREF
  _BYTE v19[64]; // [esp+108h] [ebp-40h] BYREF

  sub_1019AE60(v15, a3, &unk_10391438);
  sub_1019B200(v15, v15);
  for ( i = 18; i != 0; --i )
  {
    v4 = a1;
    if ( i != 18 )
      sub_1017BE30(a1, a1, 0);
    for ( j = 0; j < 5; ++j )
    {
      v6 = 0;
      v7 = i + 90 * j - 1;
      if ( v7 < 0x1BE )
        v6 = (v15[v7 >> 5] >> (v7 & 0x1F)) & 1;
      v8 = i + 90 * j + 17;
      if ( v8 < 0x1BE )
        v6 |= 2 * ((v15[v8 >> 5] >> (v8 & 0x1F)) & 1);
      v9 = i + 90 * j + 35;
      if ( v9 < 0x1BE )
        v6 |= 4 * ((v15[v9 >> 5] >> (v9 & 0x1F)) & 1);
      v10 = i + 90 * j + 53;
      if ( v10 < 0x1BE )
        v6 |= 8 * ((v15[v10 >> 5] >> (v10 & 0x1F)) & 1);
      v11 = i + 90 * j + 71;
      if ( v11 < 0x1BE )
        v6 |= 16 * ((v15[v11 >> 5] >> (v11 & 0x1F)) & 1);
      v12 = (v6 >> 4) - 1;
      sub_1017AE40(v16, (_BYTE *)(a2 + 3072 * j), 16, ((unsigned __int8)v6 ^ (unsigned __int8)((v6 >> 4) - 1)) & 0xF);
      sub_1017BBC0(v16, v17, v12);
      sub_1019A730(v19, &unk_103912B8, v18);
      sub_1017BB10(v18, v18, v19, v12);
      if ( i != 18 || j != 0 )
      {
        v13 = j == 4 && i != 1;
        sub_1017ACB0(v4, (int)v16, v13);
      }
      else
      {
        sub_10199E20(v4 + 64, v17, v16);
        sub_1019A730(v4, v17, v16);
        sub_1019A7B0(v4 + 192, v4 + 64, v4);
        qmemcpy((void *)(v4 + 128), unk_103912F8, 64);
        v4 = a1;
      }
    }
  }
  sub_10141B90(v16, 0xC0u);
  return sub_10141B90(v15, 0x38u);
}
