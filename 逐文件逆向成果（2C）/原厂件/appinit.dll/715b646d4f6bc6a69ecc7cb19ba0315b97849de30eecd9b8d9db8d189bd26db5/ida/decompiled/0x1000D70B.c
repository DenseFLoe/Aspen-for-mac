int __cdecl sub_1000D70B(_DWORD *a1)
{
  DWORD CurrentProcessId_0; // eax
  int v2; // eax

  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v2 != 0 )
  {
    *a1 = *(_DWORD *)(v2 + 120);
    return 0;
  }
  else
  {
    *a1 = 0;
    return -939519985;
  }
}
