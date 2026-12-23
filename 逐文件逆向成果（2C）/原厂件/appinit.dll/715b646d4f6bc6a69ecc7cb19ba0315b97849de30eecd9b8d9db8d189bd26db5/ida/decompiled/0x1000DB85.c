int __cdecl sub_1000DB85(int a1)
{
  int result; // eax
  DWORD CurrentProcessId_0; // eax

  if ( dword_104F6D9C != 0 )
  {
    *(_DWORD *)(dword_104F6D9C + 60) = a1;
    return a1;
  }
  else
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    result = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    if ( result != 0 )
      *(_DWORD *)(result + 100) = a1;
  }
  return result;
}
