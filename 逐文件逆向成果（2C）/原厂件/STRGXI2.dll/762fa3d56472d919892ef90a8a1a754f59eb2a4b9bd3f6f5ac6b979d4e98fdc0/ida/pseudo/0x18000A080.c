__int64 __fastcall sub_18000A080(unsigned int a1)
{
  __int64 v1; // rdi
  DWORD CurrentProcessId; // eax
  __int64 v5; // rax

  v1 = qword_1804EE9D8;
  if ( qword_1804EE9D8 == 0 )
  {
    if ( (unsigned int)sub_180008F80() != 0 )
      return 3355447303LL;
    v1 = qword_1804EE9D8;
  }
  CurrentProcessId = GetCurrentProcessId();
  v5 = sub_180009830(v1, CurrentProcessId);
  if ( v5 == 0 )
    return sub_180026340(11, 0);
  if ( a1 != 1038 && a1 > 7 )
  {
    *(_DWORD *)(v5 + 64) = 0;
    return sub_180026340(11, 0);
  }
  *(_DWORD *)(v5 + 64) = a1;
  return 0;
}
