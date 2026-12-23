int __cdecl sub_1000D740(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  if ( dword_104F6D9C != 0 )
    *(_DWORD *)(dword_104F6D9C + 28) = a1;
  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v2 == 0 )
    return 0;
  *(_DWORD *)(v2 + 108) = a1;
  dword_104F4FDC = a1;
  return a1;
}
