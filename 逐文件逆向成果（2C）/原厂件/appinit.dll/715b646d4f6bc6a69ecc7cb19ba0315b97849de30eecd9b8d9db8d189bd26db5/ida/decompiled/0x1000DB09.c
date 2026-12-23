int sub_1000DB09()
{
  DWORD CurrentProcessId_0; // eax
  int v1; // eax

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v1 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v1 != 0 )
    return *(_DWORD *)(v1 + 136);
  else
    return 0;
}
