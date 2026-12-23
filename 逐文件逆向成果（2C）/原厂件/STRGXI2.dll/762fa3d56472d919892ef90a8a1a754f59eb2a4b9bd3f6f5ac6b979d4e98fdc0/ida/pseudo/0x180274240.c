// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180274240(_QWORD *a1, int a2, int a3)
{
  if ( a3 != 0 )
  {
    *a1 = &unk_1803D6370;
    sub_180247480(a1 + 17);
  }
  sub_180274160(a1, (std::streambuf *)(a1 + 1), 0, 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ostringstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 136;
  sub_180247A10(a1 + 1, a2 | 2);
  return a1;
}
