__int64 __fastcall sub_180248260(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  *(_QWORD *)a1 = a2;
  if ( unknown_libname_272(*(int *)(**(_QWORD **)a1 + 4LL) + *(_QWORD *)a1) != 0 )
  {
    v2 = unknown_libname_272(*(int *)(**(_QWORD **)a1 + 4LL) + *(_QWORD *)a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return a1;
}
