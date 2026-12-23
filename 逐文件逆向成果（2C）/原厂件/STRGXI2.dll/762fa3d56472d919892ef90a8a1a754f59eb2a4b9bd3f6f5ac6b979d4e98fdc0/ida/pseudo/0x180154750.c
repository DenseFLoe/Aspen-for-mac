__int64 __fastcall sub_180154750(unsigned int a1, _DWORD *a2)
{
  int v3; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // r8d
  __int64 v12; // rax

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
  LOBYTE(v7) = sub_18013EF50(a1, a2);
  if ( v7 == 0 )
  {
    if ( a2[299] != a2[296] || a2[298] != a2[295] || a2[297] != a2[294] )
      goto LABEL_23;
    return 0;
  }
  v8 = a2[1314];
  if ( v8 == -1 )
    return 0;
  v9 = a2[299];
  v10 = a2[296];
  if ( v9 == v10
    && (a2[298] == a2[295] && a2[297] == a2[294] && a2[1313] > a2[1311]
     || v9 == v10 && a2[298] == a2[295] && a2[297] == a2[294] && a2[1313] == a2[1311] && v8 > a2[1312]) )
  {
    return 0;
  }
LABEL_23:
  v12 = sub_18013E400(a1);
  sub_180145D00(v12, (__int64)&off_1804B3C20, 37, 2);
  return 37;
}
