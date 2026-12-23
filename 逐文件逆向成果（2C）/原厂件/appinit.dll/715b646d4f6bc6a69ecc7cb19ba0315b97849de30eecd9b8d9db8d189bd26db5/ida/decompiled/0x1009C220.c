__int16 __stdcall sub_1009C220(int a1, unsigned __int16 a2, _WORD *a3, unsigned __int8 *a4)
{
  char *v4; // edi
  __int16 result; // ax
  unsigned int v6; // eax
  unsigned int v7; // esi
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // dx
  __int16 v10; // cx
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // dx
  unsigned __int8 v13; // cl
  unsigned __int16 v14; // dx
  unsigned __int8 v15; // cl
  __int16 v16; // ax
  int v17; // [esp+14h] [ebp-10h] BYREF
  char v18[8]; // [esp+18h] [ebp-Ch] BYREF
  unsigned __int8 v19; // [esp+1Bh] [ebp-9h]

  v4 = (char *)sub_10097470(a1);
  if ( a1 == 0 )
    return 2;
  v6 = sub_10097470(a1);
  v7 = v6 + 24;
  if ( *(_WORD *)(v6 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v6 + 42) & 4) == 0 )
  {
    *(_WORD *)(v6 + 30) = 2873;
    return 57;
  }
  if ( byte_105251A0 == 1 )
    return 104;
  if ( a3 == nullptr || a4 == nullptr )
  {
    *(_WORD *)(v6 + 30) = 1040;
    return 16;
  }
  if ( (*v4 & 2) != 0 )
  {
    v8 = 63;
    switch ( *(_BYTE *)(v7 + 50) & 0xF )
    {
      case 1:
        v8 = 127;
        goto LABEL_13;
      case 2:
        v8 = 255;
        goto LABEL_13;
      case 3:
        v8 = 511;
        goto LABEL_13;
      case 4:
        v8 = 1023;
        goto LABEL_13;
      case 5:
        v8 = 2047;
        goto LABEL_13;
      case 6:
        v8 = 4095;
        goto LABEL_13;
      case 7:
        v8 = 0x1FFF;
LABEL_13:
        v9 = v8 - 16;
        break;
      default:
        v9 = 63;
        break;
    }
    if ( a2 > v9 )
    {
      if ( a2 > v8 && (a2 < 0x70u || a2 > 0x7Fu) )
        return 5;
      return 4;
    }
    if ( (unsigned __int16)(a2 - 2) > 5u )
    {
      result = sub_10099EF0(v4, 6553616, a2, 0, nullptr, 0, v18, 8u, &v17);
      if ( result == 0 )
      {
        *a4 = v18[0];
        LOBYTE(v10) = 0;
        HIBYTE(v10) = v18[2];
        *a3 = (unsigned __int8)v18[1] | v10;
      }
      return result;
    }
    return 4;
  }
  if ( (*v4 & 1) != 0 )
  {
    v11 = 63;
    switch ( *(_BYTE *)(v6 + 74) & 0xF )
    {
      case 1:
        v11 = 127;
        goto LABEL_32;
      case 2:
        v11 = 255;
        goto LABEL_32;
      case 3:
        v11 = 511;
        goto LABEL_32;
      case 4:
        v11 = 1023;
        goto LABEL_32;
      case 5:
        v11 = 2047;
        goto LABEL_32;
      case 6:
        v11 = 4095;
        goto LABEL_32;
      case 7:
        v11 = 0x1FFF;
LABEL_32:
        v12 = v11 - 16;
        break;
      default:
        v12 = 63;
        break;
    }
    if ( a2 > v12 )
    {
      if ( a2 > v11 && (a2 < 0x70u || a2 > 0x7Fu) )
        return 5;
      return 4;
    }
    if ( (unsigned __int16)(a2 - 2) <= 5u )
      return 4;
    *(_WORD *)&v18[1] = 0;
    v19 = 0;
    if ( a2 > 0xFFu )
    {
      v18[0] = HIBYTE(a2);
      result = sub_1009A510((int)v4, 38, a2, 0, (int)v18, 4, (int)v18, 4u, (int)&v17);
      if ( (_BYTE)result != 0 )
        return result;
      v15 = v18[2] & 7;
      if ( (*v4 & 4) != 0 )
      {
        if ( v15 == 3 || v15 == 7 )
          return 4;
      }
      else if ( v15 > 2u )
      {
        return 4;
      }
      *a4 = v15;
      *a3 = *(_WORD *)v18;
      return result;
    }
    v18[0] = 0;
    result = sub_1009A510((int)v4, 17, a2, 0, (int)v18, 4, (int)v18, 4u, (int)&v17);
    if ( (_BYTE)result == 0 )
    {
      v13 = v18[2];
      *a4 = v18[2] & 3;
      LOBYTE(v14) = 0;
      HIBYTE(v14) = v18[0];
      *a3 = (v13 >> 2) | ((v19 | v14) << 6);
    }
  }
  else
  {
    *(_WORD *)(v6 + 72) = 11;
    *(_WORD *)(v6 + 76) = a2;
    v16 = sub_100A8BC0(v7);
    result = sub_10099120(v16);
    if ( (_BYTE)result != 0 )
    {
      if ( result == 12 || result == 9 )
        return 3;
    }
    else
    {
      *a3 = *(_WORD *)(v7 + 54);
      *a4 = *(_BYTE *)(v7 + 56);
    }
  }
  return result;
}
