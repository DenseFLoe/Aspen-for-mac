int sub_1000D546()
{
  int result; // eax
  DWORD CurrentProcessId_0; // eax

  if ( dword_104F6D9C != 0 )
    return *(_DWORD *)(dword_104F6D9C + 52);
  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( result != 0 )
    return *(_DWORD *)(result + 60);
  return result;
}
