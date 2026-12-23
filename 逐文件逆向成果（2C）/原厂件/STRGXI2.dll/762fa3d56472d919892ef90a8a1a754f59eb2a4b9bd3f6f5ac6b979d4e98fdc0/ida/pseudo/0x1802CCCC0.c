char *__fastcall sub_1802CCCC0(const void *a1, __int64 a2, void *a3)
{
  return (char *)memmove(a3, a1, 4 * ((a2 - (__int64)a1) >> 2)) + 4 * ((a2 - (__int64)a1) >> 2);
}
