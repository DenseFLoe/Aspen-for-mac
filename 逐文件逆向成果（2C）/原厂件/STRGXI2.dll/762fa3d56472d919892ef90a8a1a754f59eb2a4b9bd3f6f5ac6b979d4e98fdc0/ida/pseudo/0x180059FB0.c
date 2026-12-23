char *__fastcall sub_180059FB0(__time64_t *a1, char *a2)
{
  int v4[4]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+60h] [rbp-28h]
  int v6; // [rsp+64h] [rbp-24h]
  unsigned int v7; // [rsp+68h] [rbp-20h]

  sub_180059BF0(a1, v4);
  if ( v7 > 6 || v5 > 0xB )
    return nullptr;
  sprintf(
    a2,
    "%.3s %.3s %02d %.2d:%.2d:%.2d %d\n",
    &aSun[4 * v7],
    (const char *)(0x180000000LL + 4LL * (int)v5 + 4820008),
    v4[3],
    v4[2],
    v4[1],
    v4[0],
    v6 + 1900);
  return a2;
}
