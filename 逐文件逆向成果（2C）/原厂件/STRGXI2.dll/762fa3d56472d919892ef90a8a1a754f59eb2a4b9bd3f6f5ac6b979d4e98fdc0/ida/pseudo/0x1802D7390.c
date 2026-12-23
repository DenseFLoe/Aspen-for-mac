// Microsoft VisualC v7/14 64bit runtime
char *__fastcall unknown_libname_810(const void *a1, __int64 a2, void *a3)
{
  return (char *)memmove(a3, a1, 8 * ((a2 - (__int64)a1) >> 3)) + 8 * ((a2 - (__int64)a1) >> 3);
}
