int sub_1001E1A3(int a1, ...)
{
  va_list va; // [esp+8h] [ebp+8h] BYREF

  va_start(va, a1);
  if ( (int)sub_1001E964(a1, 0xFFFF, 32, va, 4) >= 0 )
    return 0;
  sub_100149D8(4, off_10405808, 5076, (const char *)0x3B);
  return -1;
}
