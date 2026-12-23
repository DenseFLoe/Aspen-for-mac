int sub_1000D2C0()
{
  int v0; // esi
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  v0 = 5093;
  if ( dword_104F6D9C == 0 || (v0 = *(_DWORD *)(dword_104F6D9C + 44)) == 5093 )
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    if ( v2 != 0 )
      v0 = *(_DWORD *)(v2 + 48);
  }
  sub_100149D8(2, off_103ECDFC[0], 1344, "gt_sp : %d", v0);
  return v0;
}
