char *__fastcall sub_180059EE0(_DWORD *a1, char *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax

  v2 = (int)a1[6];
  if ( (unsigned int)v2 > 6 )
    return nullptr;
  v4 = (int)a1[4];
  if ( (unsigned int)v4 > 0xB )
    return nullptr;
  sprintf(
    a2,
    "%.3s %.3s %02d %.2d:%.2d:%.2d %d\n",
    &aSun[4 * v2],
    &aJan_3[4 * v4],
    a1[3],
    a1[2],
    a1[1],
    *a1,
    a1[5] + 1900);
  return a2;
}
