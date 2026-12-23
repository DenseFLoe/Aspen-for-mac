int sub_10002AA9(int a1, const char *a2, ...)
{
  va_list va; // [esp+Ch] [ebp+Ch] BYREF

  va_start(va, a2);
  return sub_10002ABF(a1, a2, va);
}
