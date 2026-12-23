// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180247A80(_QWORD *a1, unsigned int a2, int a3)
{
  if ( a3 != 0 )
  {
    *a1 = &unk_1803CEC90;
    a1[2] = &unk_1803CEC98;
    sub_180247480(a1 + 19);
  }
  sub_1802474B0(a1, (__int64)(a1 + 3), 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 152;
  sub_180247A10(a1 + 3, a2);
  return a1;
}
