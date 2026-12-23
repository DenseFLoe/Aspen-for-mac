int sub_1000D869()
{
  DWORD CurrentProcessId_0; // eax
  int result; // eax

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( result != 0 )
    return *(_DWORD *)(result + 44);
  return result;
}
