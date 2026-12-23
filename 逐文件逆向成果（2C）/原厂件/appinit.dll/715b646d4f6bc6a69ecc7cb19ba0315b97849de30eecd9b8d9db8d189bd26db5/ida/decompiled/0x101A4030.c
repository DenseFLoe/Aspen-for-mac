int __cdecl sub_101A4030(int a1)
{
  _DWORD *v2; // [esp+4h] [ebp+4h]

  v2 = (_DWORD *)sub_1001A940(a1);
  *v2 = 0;
  v2[7] = 1;
  qmemcpy(v2 + 3, "RRRRRRRR%%%%%%%%", 16);
  return 1;
}
