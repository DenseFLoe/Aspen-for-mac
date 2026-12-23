int sub_10022A5D(int a1, const char *a2, ...)
{
  va_list va; // [esp+Ch] [ebp+Ch] BYREF

  va_start(va, a2);
  return sub_10022A73(a1, a2, va);
}
