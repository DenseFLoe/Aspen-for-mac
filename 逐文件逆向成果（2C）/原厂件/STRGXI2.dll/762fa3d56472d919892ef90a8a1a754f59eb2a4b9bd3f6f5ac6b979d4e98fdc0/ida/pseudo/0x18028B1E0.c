// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18028B1E0(_QWORD *a1, int a2)
{
  if ( a2 != 0 )
  {
    *a1 = &unk_1803D85C8;
    sub_180247480(a1 + 22);
  }
  sub_1802475A0(a1, (std::streambuf *)(a1 + 2), false, 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 176;
  sub_18028B060((std::filebuf *)(a1 + 2), nullptr);
  return a1;
}
