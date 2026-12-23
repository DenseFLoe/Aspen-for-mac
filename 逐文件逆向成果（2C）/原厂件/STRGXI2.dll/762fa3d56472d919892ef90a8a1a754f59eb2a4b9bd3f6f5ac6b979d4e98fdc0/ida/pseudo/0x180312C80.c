_QWORD *__fastcall sub_180312C80(_QWORD *a1)
{
  sub_180312160((__int64)a1, *(void **)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0;
  return a1;
}
