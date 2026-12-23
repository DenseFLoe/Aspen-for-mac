_BYTE *__fastcall store_dt(_BYTE *a1, int a2)
{
  char v2; // r8
  int v4; // edx

  v2 = a2;
  v4 = a2 / 10;
  *a1 = v4 + 48;
  a1[1] = v2 - 2 * (4 * v4 + a2 / 10) + 48;
  return a1 + 2;
}
