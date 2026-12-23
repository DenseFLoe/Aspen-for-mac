void *__cdecl sub_1017C4C0(int a1, const void *a2)
{
  unsigned int i; // esi
  int v4[14]; // [esp+8h] [ebp-170h] BYREF
  int v5[14]; // [esp+40h] [ebp-138h] BYREF
  _BYTE v6[256]; // [esp+78h] [ebp-100h] BYREF

  qmemcpy(v4, a2, sizeof(v4));
  LOBYTE(v4[0]) &= 0xFCu;
  HIBYTE(v4[13]) = HIBYTE(v4[13]) & 0x7F | 0x80;
  sub_1019B090((int)v5, (int)v4, 0x38u);
  for ( i = 1; i < 2; i *= 2 )
    sub_1019B200(v5, v5);
  sub_1017B830((int)v6, (int)off_1040C69C, (int)v5);
  sub_1017B740(a1, v6);
  return sub_10141B90(v6, 0x100u);
}
