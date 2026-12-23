__int64 __fastcall sub_18000A4F0(_DWORD *a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rax

  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v3 = qword_1804EE9D8;
  v4 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0
    || (sub_180024DB0(v3) == 0 || *(_DWORD *)sub_180024DB0(v3) != v4
      ? (v6 = sub_180024DF0(v3), v5 = sub_180009830(v6, v4))
      : (v5 = sub_180024DB0(v3)),
        v5 == 0) )
  {
    *a1 = 0;
    return 3355447311LL;
  }
  else
  {
    *a1 = *(_DWORD *)(v5 + 188);
    return 0;
  }
}
