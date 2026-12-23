int __cdecl sub_10063BEC(int a1, _DWORD *a2, int a3)
{
  int v3; // esi
  int v4; // ebp
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  int v9; // eax
  int v10; // ebp
  int v11; // eax
  int v12; // ecx

  if ( a3 != 0 )
  {
    v3 = sub_10063DC3(a2[1189]);
    v4 = sub_10063CE1(v3);
    v5 = sub_10063D2F(v3);
    if ( v5 - 2 > 0 )
    {
      v6 = v5 - 3;
    }
    else
    {
      v6 = 11;
      --v4;
    }
    v7 = a3 / 4;
    v8 = 3 * (a3 % 4) + v6;
    a2[298] = v8;
    if ( v8 >= 12 )
    {
      a2[298] = v8 - 12;
      ++v7;
    }
    v9 = v7 + v4;
    v10 = v4 + 24;
    a2[299] = v9;
    if ( v9 > v10 )
      a2[299] = v10;
    v11 = a2[298];
    v12 = 8;
    if ( v11 > 8 )
      goto LABEL_17;
    if ( v11 >= 6 )
    {
LABEL_15:
      a2[298] = v12;
      a2[297] = 30;
      return 0;
    }
    if ( v11 < 0 )
    {
LABEL_17:
      a2[298] = 11;
    }
    else
    {
      if ( v11 > 2 )
      {
        v12 = 5;
        goto LABEL_15;
      }
      a2[298] = 2;
    }
    a2[297] = 31;
    return 0;
  }
  a2[299] = 2500;
  return 0;
}
