int __cdecl sub_10164010(int *a1, char a2)
{
  int v2; // edx
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  int result; // eax
  int v6; // edi
  int i; // ebp
  int v8; // eax
  int v9; // eax

  v2 = a1[3];
  if ( v2 != a1[4] )
  {
    if ( v2 != 0 )
    {
      if ( (v2 & 0xF) != 0 )
      {
LABEL_17:
        result = a1[1] + 20 * (v2 & 0xF);
        a1[3] = v2 + 1;
        return result;
      }
      v9 = *(_DWORD *)(a1[1] + 324);
    }
    else
    {
      v9 = *a1;
    }
    a1[1] = v9;
    goto LABEL_17;
  }
  v3 = sub_100F45E0(328);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v6 = (int)v3;
    for ( i = 16; i != 0; --i )
    {
      sub_10153D60(v6);
      if ( (a2 & 8) != 0 )
        sub_10153870(v6, 8);
      v6 += 20;
    }
    v8 = a1[2];
    v4[81] = 0;
    v4[80] = v8;
    if ( *a1 != 0 )
    {
      *(_DWORD *)(a1[2] + 324) = v4;
      a1[4] += 16;
      ++a1[3];
    }
    else
    {
      a1[4] += 16;
      ++a1[3];
      *a1 = (int)v4;
    }
    a1[1] = (int)v4;
    a1[2] = (int)v4;
    return (int)v4;
  }
  else
  {
    sub_100F7360(3, 147, 65, (int)"crypto\\bn\\bn_ctx.c", 317);
    return 0;
  }
}
