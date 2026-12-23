_QWORD *__fastcall sub_1802F1AF0(__int64 a1, _QWORD *a2, __int64 a3)
{
  memmove((void *)a3, (const void *)(a3 + 4), 4 * ((*(_QWORD *)(a1 + 8) - (a3 + 4)) >> 2));
  *(_QWORD *)(a1 + 8) -= 4LL;
  *a2 = a3;
  return a2;
}
