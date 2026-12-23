int __cdecl sub_1004923B(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  _DWORD *v14; // esi
  char *v15; // edi
  const char *v16; // eax
  int v17; // eax
  unsigned int v18; // edx
  int v19; // [esp+8h] [ebp-18h]
  int v20; // [esp+Ch] [ebp-14h] BYREF
  int v21; // [esp+10h] [ebp-10h]
  unsigned int v22; // [esp+14h] [ebp-Ch]
  int v23; // [esp+18h] [ebp-8h]
  int v24; // [esp+1Ch] [ebp-4h]
  int v25; // [esp+2Ch] [ebp+Ch]

  v19 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(&dword_1054F360 + a3) == nullptr )
  {
    *(&dword_1054F360 + a3) = (void *)sub_1004B7F0(a3);
    if ( (int)sub_1004CBFC(a3) < 0 )
    {
      sub_100149D8(4, off_10405D2C[0], 1616, (const char *)0x12);
      return 1;
    }
  }
  v14 = *(&dword_1054F360 + a3);
  v25 = v14[2020];
  v15 = (char *)sub_10014645(0x40u);
  if ( v15 == nullptr )
  {
    sub_100149D8(4, off_10405D2C[0], 1627, (const char *)0x12);
    return 1;
  }
  if ( a4 != 0 )
    *((_DWORD *)v15 + 5) = (a6 & 9) != 0;
  else
    *((_DWORD *)v15 + 5) = -1;
  v24 = a6 & 1;
  *((_DWORD *)v15 + 6) = (a6 & 1) != 0 || (a6 & 8) != 0;
  v23 = a6 & 8;
  if ( (a6 & 8) != 0 )
  {
    v16 = (const char *)sub_10065488(
                          a3,
                          *(_DWORD *)(a1 + 12),
                          *(_DWORD *)(a1 + 84),
                          *(_DWORD *)(a1 + 20),
                          *(_DWORD *)(a1 + 24));
    if ( v16 != nullptr )
    {
      strcpy(v15 + 28, v16);
    }
    else
    {
      v17 = sub_1004AB2D();
      sub_1020DAB0(v15 + 28, "%s,%lu", "RnboDef", v17);
    }
  }
  else
  {
    memset(v15 + 28, 0, 0x20u);
  }
  *(_DWORD *)v15 = a1;
  *((_DWORD *)v15 + 1) = a4;
  *((_DWORD *)v15 + 2) = 1;
  *((_DWORD *)v15 + 4) = 1;
  *((_DWORD *)v15 + 3) = a4 != 0;
  *((_DWORD *)v15 + 15) = v25;
  v14[2020] = v15;
  if ( a5 == 1 )
  {
    if ( v24 != 0 || (a6 & 4) != 0 || v23 != 0 )
    {
      v14[2] += a10;
      if ( sub_1004CF95(a3, a8, a10, a11) != 0
        || sub_10044067(a3) != 0
        && sub_10044715(a3) != 0
        && sub_1004C8AA(a3, a8, a12, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 72), *(_DWORD *)(a1 + 104)) != 0 )
      {
        v14[2020] = v25;
        free(v15);
        v14[2] -= a10;
        return 1;
      }
    }
    else if ( sub_1004C8F7(a3, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 72), *(_DWORD *)(a1 + 104)) != 0 )
    {
      v14[2020] = v25;
      free(v15);
      return 1;
    }
    if ( sub_10043806(a3, *(_DWORD *)(a1 + 84), *(char **)(a1 + 16), &v20) == 0 )
    {
      v14[v20 + 3] += *(_DWORD *)(a1 + 72);
      v19 = 1;
    }
    if ( v23 != 0 )
    {
      v18 = v14[2018];
      if ( v18 < -1 - a7 )
      {
        v14[2018] = v18 + a7;
      }
      else
      {
        v14[2018] = -1;
        v22 = v18;
        v21 = 1;
      }
      if ( sub_10044067(a3) != 0
        && sub_10044715(a3) != 0
        && (sub_1004D179(a3, a8, a7, a9) != 0
         || sub_1004D0A2(a3, a8, a12, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 128)) != 0)
        || sub_10044067(a3) != 0 && sub_10044715(a3) == 0 && sub_1004D179(a3, a8, a7, a9) != 0 )
      {
        v14[2020] = v25;
        free(v15);
        if ( v19 == 1 )
          v14[v20 + 3] -= *(_DWORD *)(a1 + 72);
        if ( v21 == 1 )
          v14[2018] = v22;
        else
          v14[2018] -= a7;
        return 1;
      }
      sub_1004968C((int)(v14 + 2019), v15 + 28, a7, *(_DWORD *)(a1 + 124), a8, a12, a9, a10, a11);
    }
  }
  return 0;
}
