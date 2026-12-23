_QWORD *__fastcall sub_180312C10(_QWORD *a1)
{
  sub_1803120C0((__int64)a1, *(char **)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0;
  return a1;
}
