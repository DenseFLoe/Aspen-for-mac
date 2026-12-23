int __cdecl sub_1000E4BA(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  sub_100149D8(2, off_103ECDF8[0], 1271, "( %d )", a1);
  if ( dword_104F6D9C != 0 )
  {
    *(_DWORD *)(dword_104F6D9C + 44) = a1;
  }
  else
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    if ( v2 != 0 )
      *(_DWORD *)(v2 + 48) = a1;
  }
  return 0;
}
