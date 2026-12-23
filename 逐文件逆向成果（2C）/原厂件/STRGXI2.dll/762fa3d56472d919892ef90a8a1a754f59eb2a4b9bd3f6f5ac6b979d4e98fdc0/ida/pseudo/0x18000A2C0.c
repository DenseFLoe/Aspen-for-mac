__int64 sub_18000A2C0()
{
  DWORD CurrentProcessId; // eax
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rax

  sub_180025630(2, off_180476290[0], 2158, aVoid_0);
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v1 = qword_1804EE9D8;
  v2 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0 )
    return 30;
  if ( sub_180024DB0(v1) != 0 && *(_DWORD *)sub_180024DB0(v1) == v2 )
  {
    v3 = sub_180024DB0(v1);
  }
  else
  {
    v4 = sub_180024DF0(v1);
    v3 = sub_180009830(v4, v2);
  }
  if ( v3 == 0 )
    return 30;
  else
    return *(unsigned int *)(v3 + 104);
}
