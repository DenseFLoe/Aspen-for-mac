int __fastcall sub_180008780(int a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v3; // rbx
  DWORD v4; // esi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v3 = qword_1804EE9D8;
  v4 = CurrentProcessId;
  LODWORD(v5) = sub_180024DA0(qword_1804EE9D8);
  if ( (_DWORD)v5 == 0 )
  {
    if ( sub_180024DB0(v3) != 0 && *(_DWORD *)sub_180024DB0(v3) == v4 )
    {
      v5 = sub_180024DB0(v3);
    }
    else
    {
      v6 = sub_180024DF0(v3);
      v5 = sub_180009830(v6, v4);
    }
    v7 = v5;
    if ( v5 != 0 )
    {
      LODWORD(v5) = GetCurrentThreadId();
      if ( dword_1804F2CF4 == (_DWORD)v5 )
        *(_DWORD *)(v7 + 8) = a1;
      else
        *(_DWORD *)(v7 + 4) = a1;
    }
  }
  return v5;
}
