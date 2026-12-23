int sub_1000D091()
{
  DWORD CurrentProcessId_0; // eax
  int result; // eax
  int v2; // esi

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  v2 = result;
  if ( result != 0 )
  {
    if ( dword_104F6D90 == GetCurrentThreadId() )
      return *(_DWORD *)(v2 + 8);
    else
      return *(_DWORD *)(v2 + 4);
  }
  return result;
}
