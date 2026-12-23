int sub_102B4D4F(FILE *a1, int a2, ...)
{
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a2);
  return sub_102B4CC7(a1, a2, 0, (int)va);
}
