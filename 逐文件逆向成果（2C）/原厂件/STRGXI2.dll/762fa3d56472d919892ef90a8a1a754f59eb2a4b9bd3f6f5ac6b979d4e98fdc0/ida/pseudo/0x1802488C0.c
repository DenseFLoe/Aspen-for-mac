// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802488C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  sub_180248260(a1, a2);
  if ( std::ios_base::good((std::ios_base *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2))
    && unknown_libname_287(*(int *)(*(_QWORD *)a2 + 4LL) + a2) != 0
    && unknown_libname_287(*(int *)(*(_QWORD *)a2 + 4LL) + a2) != a2 )
  {
    v2 = unknown_libname_287(*(int *)(*(_QWORD *)a2 + 4LL) + a2);
    sub_180255190(v2);
  }
  *(_BYTE *)(a1 + 8) = std::ios_base::good((std::ios_base *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2));
  return a1;
}
