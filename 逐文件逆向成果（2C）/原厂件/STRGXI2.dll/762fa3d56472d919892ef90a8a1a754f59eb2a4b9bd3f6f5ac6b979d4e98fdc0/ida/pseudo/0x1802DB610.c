// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1802DB610(_QWORD *a1, const void **a2, char a3, int a4)
{
  if ( a4 != 0 )
  {
    *a1 = &unk_1803CEC90;
    a1[2] = &unk_1803CEC98;
    a1[19] = &std::ios_base::`vftable';
    a1[19] = &std::ios::`vftable';
  }
  sub_1802474B0(a1, (__int64)(a1 + 3), 0);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 152;
  sub_1802DB510(a1 + 3, a2, a3);
  return a1;
}
