// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1802474B0(_QWORD *a1, __int64 a2, int a3)
{
  if ( a3 != 0 )
  {
    *a1 = &unk_1803CEBF0;
    a1[2] = &unk_1803CEBF8;
    sub_180247480(a1 + 4);
  }
  sub_1802475A0(a1, a2, 0, 0);
  sub_180247680(a1 + 2, 0, 0, 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::iostream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 32;
  return a1;
}
