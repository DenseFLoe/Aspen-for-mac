__int64 sub_180009930()
{
  DWORD CurrentProcessId; // eax
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  void *v6; // rcx

  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v1 = qword_1804EE9D8;
  v2 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0 )
    return sub_180026340(3355447303LL, 0);
  if ( sub_180024DB0(v1) != 0 && *(_DWORD *)sub_180024DB0(v1) == v2 )
  {
    v3 = sub_180024DB0(v1);
  }
  else
  {
    v4 = sub_180024DF0(v1);
    v3 = sub_180009830(v4, v2);
  }
  v5 = v3;
  if ( v3 == 0 )
    return sub_180026340(3355447303LL, 0);
  v6 = *(void **)(v3 + 80);
  if ( v6 != nullptr )
    free(v6);
  *(_QWORD *)(v5 + 80) = 0;
  return 0;
}
