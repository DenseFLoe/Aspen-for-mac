__int64 __fastcall sub_180110110(unsigned int a1, _DWORD *a2)
{
  int v2; // r8d
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rax

  v2 = a2[296];
  if ( v2 == 2500 )
    return 0;
  v5 = a2[299];
  if ( v5 > v2 )
    return 0;
  if ( v5 == v2 )
  {
    v6 = a2[295];
    if ( a2[298] > v6 || v5 == v2 && a2[298] == v6 && a2[297] >= a2[294] )
      return 0;
  }
  v7 = sub_1800AA550(a1);
  sub_180081F10(v7, (__int64)&off_18049F1E0, 37, 2);
  return 37;
}
