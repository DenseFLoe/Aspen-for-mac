int sub_10245710(int a1, int a2, ...)
{
  int v3; // [esp+0h] [ebp-8h] BYREF
  int v4; // [esp+4h] [ebp-4h]
  va_list va; // [esp+18h] [ebp+10h] BYREF

  va_start(va, a2);
  v3 = a1;
  v4 = 0;
  sub_10246010(&v3, sub_10245A20, a2, va);
  *(_BYTE *)(v4 + v3) = 0;
  return v4;
}
