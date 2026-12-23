// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802475A0(_QWORD *a1, std::streambuf *a2, bool a3, int a4)
{
  if ( a4 != 0 )
  {
    *a1 = &unk_1803CEA48;
    sub_180247480(a1 + 3);
  }
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::istream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 24;
  a1[1] = 0;
  std::ios::init((std::ios *)((char *)a1 + *(int *)(*a1 + 4LL)), a2, a3);
  return a1;
}
