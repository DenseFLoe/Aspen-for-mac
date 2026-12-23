__int64 __fastcall sub_1800968D0(int *a1, int a2)
{
  __int64 v2; // r8

  v2 = *a1;
  if ( (unsigned int)v2 > 0x63 || qword_180526520[v2] == 0 )
    return 821;
  *(_DWORD *)(qword_180526520[v2] + 264LL) = a2;
  return 0;
}
