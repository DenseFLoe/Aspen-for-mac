char *__fastcall sub_180320520(__int64 a1, const void *a2, __int64 a3, void *a4)
{
  return (char *)memmove(a4, a2, 8 * ((a3 - (__int64)a2) >> 3)) + 8 * ((a3 - (__int64)a2) >> 3);
}
