__int64 __fastcall sub_180008660(int a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v3; // rbx
  DWORD v4; // edi
  __int64 result; // rax
  __int64 v6; // rax

  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v3 = qword_1804EE9D8;
  v4 = CurrentProcessId;
  result = sub_180024DA0(qword_1804EE9D8);
  if ( (_DWORD)result == 0 )
  {
    if ( sub_180024DB0(v3) != 0 && *(_DWORD *)sub_180024DB0(v3) == v4 )
    {
      result = sub_180024DB0(v3);
    }
    else
    {
      v6 = sub_180024DF0(v3);
      result = sub_180009830(v6, v4);
    }
    if ( result != 0 )
      *(_DWORD *)(result + 192) = a1;
  }
  return result;
}
