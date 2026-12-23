int __cdecl sub_1000D8E6(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int v2; // ecx

  if ( dword_104F6D9C != 0 )
  {
    *(_DWORD *)(dword_104F6D9C + 52) = a1;
  }
  else
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    if ( v2 == 0 )
      return sub_1001E2E2(-939519993);
    *(_DWORD *)(v2 + 60) = a1;
  }
  return 0;
}
