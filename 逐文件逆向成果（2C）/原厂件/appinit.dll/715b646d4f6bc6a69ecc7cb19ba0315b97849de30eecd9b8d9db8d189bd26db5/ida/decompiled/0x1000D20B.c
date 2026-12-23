int __cdecl sub_1000D20B(unsigned int a1, int a2)
{
  int v3; // edi
  DWORD CurrentProcessId_0; // eax
  int v5; // eax

  if ( a1 != 1038 && a1 >= 8 )
    return sub_1001E2E2(11);
  if ( dword_104F6D9C != 0 )
  {
    *(_DWORD *)(dword_104F6D9C + 48) = a1;
    return 0;
  }
  v3 = dword_104F3BD4;
  if ( dword_104F3BD4 == 0 )
  {
    if ( sub_1000D597() != 0 )
      return -939519993;
    v3 = dword_104F3BD4;
  }
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v5 = sub_1000D7AC(v3, CurrentProcessId_0);
  if ( v5 == 0 )
    return sub_1001E2E2(11);
  *(_DWORD *)(v5 + 40) = a1;
  *(_DWORD *)(v5 + 212) = a2;
  return 0;
}
