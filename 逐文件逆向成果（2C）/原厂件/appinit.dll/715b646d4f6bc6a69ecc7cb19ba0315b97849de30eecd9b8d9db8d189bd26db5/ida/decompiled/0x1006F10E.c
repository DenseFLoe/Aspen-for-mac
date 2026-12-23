int __cdecl sub_1006F10E(unsigned __int8 *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 **a4)
{
  unsigned __int8 *v4; // esi
  unsigned int v6; // eax
  int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax

  v4 = a2;
  if ( a2 == a3 )
    return -22;
  v6 = a1[*a2 + 72];
  v7 = 22;
  if ( v6 > 0x15 )
  {
    v8 = v6 - 22;
    if ( v8 == 0 || (v9 = v8 - 2) == 0 )
    {
      v4 = a2 + 1;
      goto LABEL_28;
    }
    v10 = v9 - 5;
    if ( v10 != 0 )
    {
      if ( v10 == 1 )
        goto LABEL_11;
      goto LABEL_10;
    }
    goto LABEL_26;
  }
  if ( v6 == 21 )
  {
LABEL_11:
    *a4 = v4;
    return v7;
  }
  if ( v6 == 5 )
  {
    if ( a3 - a2 < 2 )
      return -2;
    if ( (*((int (__cdecl **)(unsigned __int8 *, unsigned __int8 *))a1 + 85))(a1, a2) != 0 )
    {
      v4 = a2 + 2;
      goto LABEL_28;
    }
LABEL_26:
    *a4 = a2;
    return 0;
  }
  if ( v6 != 6 )
  {
    if ( v6 != 7 )
    {
      if ( a1[*a2 + 72] > 8u && a1[*a2 + 72] <= 0xAu )
        goto LABEL_11;
      goto LABEL_10;
    }
    if ( a3 - a2 >= 4 )
    {
      if ( (*((int (__cdecl **)(unsigned __int8 *, unsigned __int8 *))a1 + 87))(a1, a2) == 0 )
      {
LABEL_10:
        v7 = 0;
        goto LABEL_11;
      }
      v4 = a2 + 4;
      goto LABEL_28;
    }
    return -2;
  }
  if ( a3 - a2 < 3 )
    return -2;
  if ( (*((int (__cdecl **)(unsigned __int8 *, unsigned __int8 *))a1 + 86))(a1, a2) == 0 )
    goto LABEL_26;
  v4 = a2 + 3;
LABEL_28:
  if ( v4 == a3 )
    return -1;
  v11 = a3 - v4;
  while ( 1 )
  {
    v12 = a1[*v4 + 72];
    if ( v12 > 0x12 )
    {
      if ( v12 != 22 && (a1[*v4 + 72] <= 0x17u || a1[*v4 + 72] > 0x1Bu) )
        goto LABEL_10;
      ++v4;
      --v11;
      goto LABEL_48;
    }
    if ( v12 == 18 )
      break;
    v13 = v12 - 5;
    if ( v13 != 0 )
    {
      v14 = v13 - 1;
      if ( v14 != 0 )
      {
        if ( v14 != 1 )
          goto LABEL_10;
        if ( v11 < 4 )
          return -2;
        if ( (*((int (__cdecl **)(unsigned __int8 *, unsigned __int8 *))a1 + 84))(a1, v4) == 0 )
          goto LABEL_10;
        v4 += 4;
        v11 -= 4;
      }
      else
      {
        if ( v11 < 3 )
          return -2;
        if ( (*((int (__cdecl **)(unsigned __int8 *, unsigned __int8 *))a1 + 83))(a1, v4) == 0 )
          goto LABEL_10;
        v4 += 3;
        v11 -= 3;
      }
    }
    else
    {
      if ( v11 < 2 )
        return -2;
      if ( (*((int (__cdecl **)(unsigned __int8 *, unsigned __int8 *))a1 + 82))(a1, v4) == 0 )
        goto LABEL_10;
      v4 += 2;
      v11 -= 2;
    }
LABEL_48:
    if ( v4 == a3 )
      return -1;
  }
  *a4 = v4 + 1;
  return 28;
}
