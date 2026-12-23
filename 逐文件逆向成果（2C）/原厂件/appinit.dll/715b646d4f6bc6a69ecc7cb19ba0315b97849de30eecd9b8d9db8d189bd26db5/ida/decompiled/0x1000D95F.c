int __cdecl sub_1000D95F(int a1)
{
  int v1; // esi
  DWORD CurrentProcessId_0; // eax
  int v4; // eax

  v1 = a1;
  sub_100149D8(2, off_103ECE1C[0], 2263, "( %d )", a1);
  if ( dword_104F6D9C != 0 )
  {
    *(_DWORD *)(dword_104F6D9C + 12) = a1;
    return 0;
  }
  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v4 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v4 != 0 )
  {
    if ( a1 < 0 )
      v1 = 0;
    *(_DWORD *)(v4 + 68) = v1;
    return 0;
  }
  return -939519993;
}
