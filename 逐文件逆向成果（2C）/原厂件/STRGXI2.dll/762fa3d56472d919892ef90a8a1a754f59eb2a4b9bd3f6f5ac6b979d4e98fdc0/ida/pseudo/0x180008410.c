__int64 __fastcall sub_180008410(int a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v4; // rax
  unsigned int v5; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v4 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
  if ( v4 != 0 )
  {
    *(_DWORD *)(v4 + 188) = a1;
    v5 = 0;
  }
  else
  {
    v5 = 0xC800100F;
  }
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}
