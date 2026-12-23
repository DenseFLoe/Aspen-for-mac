__int16 __stdcall sub_1009BE20(int a1, unsigned __int16 a2, _WORD *a3)
{
  char *v3; // edi
  __int16 result; // ax
  unsigned int v5; // eax
  unsigned int v6; // esi
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // dx
  __int16 v9; // cx
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  unsigned __int8 v12; // cl
  __int16 v13; // ax
  int v14; // [esp+10h] [ebp-10h] BYREF
  char v15[8]; // [esp+14h] [ebp-Ch] BYREF
  char v16; // [esp+17h] [ebp-9h]

  v3 = (char *)sub_10097470(a1);
  if ( a1 == 0 )
    return 2;
  v5 = sub_10097470(a1);
  v6 = v5 + 24;
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v5 + 42) & 4) == 0 )
  {
    *(_WORD *)(v5 + 30) = 2873;
    return 57;
  }
  if ( byte_105251A0 == 1 )
    return 104;
  if ( a3 == nullptr )
  {
    *(_WORD *)(v5 + 30) = 1040;
    return 16;
  }
  if ( (*v3 & 2) != 0 )
  {
    v7 = 63;
    switch ( *(_BYTE *)(v6 + 50) & 0xF )
    {
      case 1:
        v7 = 127;
        goto LABEL_13;
      case 2:
        v7 = 255;
        goto LABEL_13;
      case 3:
        v7 = 511;
        goto LABEL_13;
      case 4:
        v7 = 1023;
        goto LABEL_13;
      case 5:
        v7 = 2047;
        goto LABEL_13;
      case 6:
        v7 = 4095;
        goto LABEL_13;
      case 7:
        v7 = 0x1FFF;
LABEL_13:
        v8 = v7 - 16;
        break;
      default:
        v8 = 63;
        break;
    }
    if ( a2 > v8 )
    {
      if ( a2 > v7 && (a2 < 0x70u || a2 > 0x7Fu) )
        return 5;
      return 4;
    }
    if ( (unsigned __int16)(a2 - 2) <= 5u )
      return 4;
    result = sub_10099EF0(v3, 6553616, a2, 0, nullptr, 0, v15, 8u, &v14);
    if ( result == 0 )
    {
      LOBYTE(v9) = 0;
      HIBYTE(v9) = v15[2];
      *a3 = (unsigned __int8)v15[1] | v9;
    }
  }
  else if ( (*v3 & 1) != 0 )
  {
    v10 = 63;
    switch ( *(_BYTE *)(v5 + 74) & 0xF )
    {
      case 1:
        v10 = 127;
        goto LABEL_33;
      case 2:
        v10 = 255;
        goto LABEL_33;
      case 3:
        v10 = 511;
        goto LABEL_33;
      case 4:
        v10 = 1023;
        goto LABEL_33;
      case 5:
        v10 = 2047;
        goto LABEL_33;
      case 6:
        v10 = 4095;
        goto LABEL_33;
      case 7:
        v10 = 0x1FFF;
LABEL_33:
        v11 = v10 - 16;
        break;
      default:
        v11 = 63;
        break;
    }
    if ( a2 <= v11 )
    {
      if ( (unsigned __int16)(a2 - 2) <= 5u )
        return 4;
      *(_WORD *)&v15[1] = 0;
      v16 = 0;
      if ( a2 > 0xFFu )
      {
        v15[0] = HIBYTE(a2);
        result = sub_1009A510((int)v3, 38, a2, 0, (int)v15, 4, (int)v15, 4u, (int)&v14);
        if ( (_BYTE)result == 0 )
        {
          v12 = v15[2] & 7;
          if ( (*v3 & 4) != 0 )
          {
            if ( v12 == 3 || v12 == 7 )
              return 4;
            *a3 = *(_WORD *)v15;
          }
          else
          {
            if ( v12 > 2u )
              return 4;
            *a3 = *(_WORD *)v15;
          }
        }
      }
      else
      {
        v15[0] = 0;
        result = sub_1009A510((int)v3, 16, a2, 0, (int)v15, 4, (int)v15, 4u, (int)&v14);
        if ( (_BYTE)result == 0 )
          *a3 = *(_WORD *)v15;
      }
    }
    else
    {
      if ( a2 <= v10 || a2 >= 0x70u && a2 <= 0x7Fu )
        return 4;
      return 5;
    }
  }
  else
  {
    *(_WORD *)(v5 + 72) = 10;
    *(_WORD *)(v5 + 76) = a2;
    v13 = sub_100A8BC0(v6);
    result = sub_10099120(v13);
    if ( (_BYTE)result != 0 )
    {
      if ( result == 12 || result == 9 )
        return 3;
    }
    else
    {
      *a3 = *(_WORD *)(v6 + 54);
    }
  }
  return result;
}
