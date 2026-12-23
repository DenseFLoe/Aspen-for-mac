__int64 __fastcall sub_180007FF0(int a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v4; // rax

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return sub_180026340(133, 0);
  sub_180025630(2, off_180476240[0], 1193, "( %d )", a1);
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v4 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
  if ( v4 != 0 )
    *(_DWORD *)(v4 + 72) = a1;
  return sub_180025580(1);
}
