__int64 __fastcall sub_180213B70(unsigned int a1, _DWORD *a2)
{
  int v3; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  __int64 v11; // rax

  v3 = a2[296];
  if ( v3 == 2500 )
    return 0;
  v5 = a2[299];
  if ( v5 > v3 )
    return 0;
  if ( v5 == v3 )
  {
    v6 = a2[295];
    if ( a2[298] > v6 || v5 == v3 && a2[298] == v6 && a2[297] > a2[294] )
      return 0;
  }
  if ( (unsigned int)sub_1802169F0(a1, a2) == 0 )
  {
    if ( a2[299] != a2[296] || a2[298] != a2[295] || a2[297] != a2[294] )
      goto LABEL_23;
    return 0;
  }
  v7 = a2[1314];
  if ( v7 == -1 )
    return 0;
  v8 = a2[299];
  v9 = a2[296];
  if ( v8 == v9
    && (a2[298] == a2[295] && a2[297] == a2[294] && a2[1313] > a2[1311]
     || v8 == v9 && a2[298] == a2[295] && a2[297] == a2[294] && a2[1313] == a2[1311] && v7 > a2[1312]) )
  {
    return 0;
  }
LABEL_23:
  v11 = sub_18021CA90(a1);
  sub_1801EBB00(v11, (__int64)&off_1804E84B0, 37, 2);
  return 37;
}
