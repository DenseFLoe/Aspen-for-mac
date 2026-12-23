int sub_1000DBE1()
{
  int result; // eax
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  if ( dword_104F6D9C == 0 || (result = *(_DWORD *)(dword_104F6D9C + 48)) == -1 )
  {
    sub_1000D597();
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
    if ( v2 != 0 )
      return *(_DWORD *)(v2 + 40);
    else
      return -1;
  }
  return result;
}
