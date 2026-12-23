void *__cdecl sub_1003052E(int a1, _DWORD *a2)
{
  unsigned int v2; // edx
  unsigned int v3; // eax
  char Src[8]; // [esp+8h] [ebp-8h] BYREF

  sub_10003DB5((int)Src, (int)(a2 + 4), 8);
  v2 = (a2[4] >> 3) & 0x3F;
  v3 = 120 - v2;
  if ( v2 < 0x38 )
    v3 = 56 - v2;
  sub_100035F8((int)a2, byte_10405AC8, v3);
  sub_100035F8((int)a2, Src, 8u);
  sub_10003DB5(a1, (int)a2, 16);
  return memset(a2, 0, 0x58u);
}
