int sub_1000DB2F()
{
  int v0; // esi
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  if ( dword_104F6D9C == 0 || (v0 = *(_DWORD *)(dword_104F6D9C + 40)) == 9 )
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    if ( v2 != 0 )
      v0 = *(_DWORD *)(v2 + 64);
    else
      v0 = 9;
  }
  sub_100149D8(2, off_103ECE28[0], 2531, "(bc_to - %d)", v0);
  return v0;
}
