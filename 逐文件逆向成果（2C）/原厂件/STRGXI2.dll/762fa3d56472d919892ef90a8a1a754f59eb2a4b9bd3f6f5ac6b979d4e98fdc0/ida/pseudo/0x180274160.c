// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180274160(_QWORD *a1, std::streambuf *a2, char a3, int a4)
{
  if ( a4 != 0 )
  {
    *a1 = &unk_1803CEAE8;
    sub_180247480(a1 + 2);
  }
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  std::ios::init((std::ios *)((char *)a1 + *(int *)(*a1 + 4LL)), a2, a3);
  return a1;
}
