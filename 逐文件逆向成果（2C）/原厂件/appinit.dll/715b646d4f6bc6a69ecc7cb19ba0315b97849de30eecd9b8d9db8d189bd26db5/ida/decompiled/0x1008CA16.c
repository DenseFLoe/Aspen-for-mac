int __cdecl sub_1008CA16(unsigned int a1, _DWORD *a2, char *Str1)
{
  int v3; // eax
  unsigned int v4; // eax
  int v5; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v15; // [esp-8h] [ebp-18h]
  int v17; // [esp-4h] [ebp-14h]
  __int64 v18; // 0:ebx.4,4:ebp.4

  if ( a2 == nullptr || Str1 == nullptr )
    return 30;
  if ( *Str1 == 0 || strcmp(Str1, "NOLIMIT") == 0 )
  {
    v13 = 2097150;
    if ( (int)a2[1189] >= 20 )
      v13 = -2;
    a2[489] = v13;
    return 0;
  }
  if ( sub_10015312(Str1) == 0 )
  {
    v4 = j_unknown_libname_40((int)Str1);
    HIDWORD(v18) = v5;
    LODWORD(v18) = v4;
    if ( v5 < 0 )
    {
      v7 = sub_10027874(a1);
      sub_1003063B(v7, (int)&off_10405B08, 5, 2, "Soft Limit", Str1, 0);
      return 5;
    }
    v8 = a2[1189];
    if ( (v8 > 19 || v4 != 2097150 || v5 != 0) && (v8 < 20 || v4 != -2 || v5 != 0) && v4 > a2[426] )
    {
      v17 = a2[426];
      v9 = sub_10027874(a1);
      sub_1003063B(v9, (int)&off_10405B08, 4, 2, "Soft Limit", Str1, v17);
      return 4;
    }
    v10 = sub_1005FC99(a2[1189]);
    if ( v18 > sub_1006490E(v10) - 1 )
    {
      v11 = sub_1005FC99(a2[1189]);
      v15 = sub_1006490E(v11) - 1;
      v12 = sub_10027874(a1);
      sub_1003063B(v12, (int)&off_10405B08, 4, 2, "Soft Limit", Str1, v15);
      return 4;
    }
    a2[489] = v18;
    return 0;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Soft Limit", Str1);
  return 3;
}
