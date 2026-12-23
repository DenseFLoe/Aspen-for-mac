// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18028B2C0(_QWORD *a1, int a2)
{
  if ( a2 != 0 )
  {
    *a1 = &unk_1803D85E0;
    sub_180247480(a1 + 21);
  }
  sub_180274160(a1, (std::streambuf *)(a1 + 1), 0, 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ofstream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 168;
  sub_18028B060((std::filebuf *)(a1 + 1), nullptr);
  return a1;
}
