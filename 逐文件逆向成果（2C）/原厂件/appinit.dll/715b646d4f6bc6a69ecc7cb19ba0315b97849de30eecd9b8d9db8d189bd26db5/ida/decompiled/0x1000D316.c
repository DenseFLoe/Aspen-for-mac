DWORD __cdecl sub_1000D316(int a1)
{
  DWORD CurrentProcessId_0; // eax
  DWORD result; // eax
  DWORD v3; // esi

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  v3 = result;
  if ( result != 0 )
  {
    result = GetCurrentThreadId();
    if ( dword_104F6D90 == result )
    {
      *(_DWORD *)(v3 + 8) = a1;
    }
    else
    {
      *(_DWORD *)(v3 + 4) = a1;
      return a1;
    }
  }
  return result;
}
