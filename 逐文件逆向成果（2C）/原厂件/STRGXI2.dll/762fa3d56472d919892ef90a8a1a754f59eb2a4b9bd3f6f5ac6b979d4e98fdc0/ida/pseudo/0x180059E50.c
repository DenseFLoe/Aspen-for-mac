char *__fastcall sub_180059E50(_DWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // rax

  v1 = (int)a1[6];
  if ( (unsigned int)v1 > 6 )
    return nullptr;
  v2 = (int)a1[4];
  if ( (unsigned int)v2 > 0xB )
    return nullptr;
  sprintf(
    Buffer,
    "%.3s %.3s %02d %.2d:%.2d:%.2d %d\n",
    &aSun[4 * v1],
    &aJan_3[4 * v2],
    a1[3],
    a1[2],
    a1[1],
    *a1,
    a1[5] + 1900);
  return Buffer;
}
