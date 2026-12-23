int __cdecl sub_1000D935(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v2 == 0 )
    return 0;
  *(_DWORD *)(v2 + 112) = a1;
  return 1;
}
