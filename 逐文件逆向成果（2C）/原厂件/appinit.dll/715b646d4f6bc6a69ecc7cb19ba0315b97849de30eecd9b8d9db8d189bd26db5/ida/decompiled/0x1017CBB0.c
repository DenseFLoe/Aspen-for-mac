int __cdecl sub_1017CBB0(int a1, int a2)
{
  int result; // eax
  unsigned int i; // esi
  _BYTE v4[55]; // [esp+0h] [ebp-174h] BYREF
  char v5; // [esp+37h] [ebp-13Dh]
  char v6; // [esp+38h] [ebp-13Ch]
  int v7[14]; // [esp+3Ch] [ebp-138h] BYREF
  _BYTE v8[256]; // [esp+74h] [ebp-100h] BYREF

  result = sub_1017D200(v4, 57, a2, 57);
  if ( result != 0 )
  {
    v4[0] &= 0xFCu;
    v5 |= 0x80u;
    v6 = 0;
    sub_1019B090((int)v7, (int)v4, 0x39u);
    for ( i = 1; i < 4; i *= 2 )
      sub_1019B200(v7, v7);
    sub_1017B830((int)v8, (int)off_1040C69C, (int)v7);
    sub_1017B4C0(a1, v8);
    sub_1019B1B0(v7);
    sub_1017B440(v8);
    sub_10141B90(v4, 0x39u);
    return -1;
  }
  return result;
}
