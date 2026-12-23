// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18028B0B0(_QWORD *a1, __int64 a2, int a3, unsigned int a4, int a5)
{
  if ( a5 != 0 )
  {
    *a1 = &unk_1803D85C8;
    sub_180247480(a1 + 22);
  }
  sub_1802475A0(a1, (std::streambuf *)(a1 + 2), false, 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ifstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 176;
  sub_18028B060((std::filebuf *)(a1 + 2), nullptr);
  if ( sub_18028EBF0(a1 + 2, a2, a3 | 1u, a4) == 0 )
    sub_180257FD0((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL)), 2, false);
  return a1;
}
