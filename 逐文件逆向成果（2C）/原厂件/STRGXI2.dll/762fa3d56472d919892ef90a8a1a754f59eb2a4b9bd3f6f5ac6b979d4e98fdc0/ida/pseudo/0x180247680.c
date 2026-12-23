// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180247680(_QWORD *a1, __int64 a2, char a3, int a4)
{
  if ( a4 != 0 )
  {
    *a1 = &unk_1803CEAE8;
    sub_180247480(a1 + 2);
  }
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::ostream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  if ( a3 != 0 )
  {
    if ( a1 != nullptr )
      std::ios_base::_Addstd((std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL)));
    else
      std::ios_base::_Addstd(nullptr);
  }
  return a1;
}
