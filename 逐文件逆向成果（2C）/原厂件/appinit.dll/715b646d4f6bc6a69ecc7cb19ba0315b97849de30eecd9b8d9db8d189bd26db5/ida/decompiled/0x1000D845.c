int __cdecl sub_1000D845(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int result; // eax

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( result != 0 )
    *(_DWORD *)(result + 116) = a1;
  return result;
}
