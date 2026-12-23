int sub_100F6B60(int a1, ...)
{
  va_list va; // [esp+8h] [ebp+8h] BYREF

  va_start(va, a1);
  return sub_100F6B80(a1, va);
}
