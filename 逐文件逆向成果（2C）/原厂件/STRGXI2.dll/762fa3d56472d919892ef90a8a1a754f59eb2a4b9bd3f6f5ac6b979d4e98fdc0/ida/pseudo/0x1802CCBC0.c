char *__fastcall sub_1802CCBC0(const void *a1, __int64 a2, char *a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  v4 = (a2 - (__int64)a1) >> 2;
  memmove(a3, a1, 4 * v4);
  return &a3[4 * v4];
}
