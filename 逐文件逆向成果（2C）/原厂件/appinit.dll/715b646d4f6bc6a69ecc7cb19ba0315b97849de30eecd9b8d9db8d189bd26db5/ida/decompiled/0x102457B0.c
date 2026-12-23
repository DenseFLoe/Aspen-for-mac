int sub_102457B0(int a1, int a2, int a3, ...)
{
  int v4; // [esp+0h] [ebp-8h] BYREF
  int v5; // [esp+4h] [ebp-4h]
  va_list va; // [esp+1Ch] [ebp+14h] BYREF

  va_start(va, a3);
  v4 = a1;
  v5 = 0;
  sub_10246320(&v4, sub_10245A40, a3, va);
  *(_WORD *)(v4 + 2 * v5) = 0;
  return v5;
}
