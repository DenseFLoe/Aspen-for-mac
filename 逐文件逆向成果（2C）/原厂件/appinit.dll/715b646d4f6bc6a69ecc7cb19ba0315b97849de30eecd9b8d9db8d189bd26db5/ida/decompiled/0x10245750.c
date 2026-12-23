int sub_10245750(int a1, int a2, const char *a3, ...)
{
  int v4; // [esp+0h] [ebp-8h] BYREF
  int v5; // [esp+4h] [ebp-4h]
  va_list va; // [esp+1Ch] [ebp+14h] BYREF

  va_start(va, a3);
  v4 = a1;
  v5 = 0;
  sub_10246010(&v4, sub_10245A20, a3, va);
  *(_BYTE *)(v5 + v4) = 0;
  return v5;
}
