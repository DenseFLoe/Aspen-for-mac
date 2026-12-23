int sub_102B4D34(FILE *a1, const char *a2, ...)
{
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a2);
  return sub_102B4CA2(a1, (int)a2, 0, (int)va);
}
