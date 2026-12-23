__int16 __stdcall sub_1009C650(int a1, unsigned __int16 a2, _BYTE *a3, int a4, _DWORD *a5, unsigned __int16 a6)
{
  _BYTE *v6; // ebx
  char *v7; // ebp
  unsigned int v9; // eax
  unsigned int v10; // esi
  char v11; // dl
  bool v12; // sf
  unsigned __int16 v13; // bp
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // cx
  __int16 v16; // ax
  _BYTE *v17; // [esp+10h] [ebp-14h]
  int v18; // [esp+1Ch] [ebp-8h]

  v6 = a3;
  v17 = a3;
  v7 = (char *)sub_10097470(a1);
  v18 = (int)v7;
  if ( a1 == 0 )
    return 2;
  v9 = sub_10097470(a1);
  v10 = v9 + 24;
  if ( *(_WORD *)(v9 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v9 + 42) & 4) == 0 )
  {
    *(_WORD *)(v9 + 30) = 2873;
    return 57;
  }
  v11 = *v7;
  v12 = *v7 < 0;
  v13 = a6;
  if ( !v12 )
    goto LABEL_20;
  if ( a6 <= 0x10u )
    return 16;
  if ( (v11 & 8) != 0 )
  {
    if ( a6 >= 0x20u )
    {
      if ( (a6 & 1) != 1 )
      {
        v13 = a6 >> 1;
        a6 = v13;
        v17 = &a3[v13];
        v6 = v17;
        goto LABEL_18;
      }
      return 16;
    }
    v17 = &a3[a6 - 16];
    a6 = 16;
    v6 = &a3[v13 - 16];
    goto LABEL_17;
  }
  if ( a6 < 0x20u )
  {
    a6 -= 16;
LABEL_17:
    v13 = a6;
    goto LABEL_18;
  }
  if ( (a6 & 1) == 1 )
    return 16;
  v13 = a6 >> 1;
  a6 >>= 1;
LABEL_18:
  if ( a3 == nullptr )
    return 16;
  if ( v13 > 0x38u )
    return 20;
LABEL_20:
  if ( byte_105251A0 == 1 )
    return 104;
  if ( v6 == nullptr )
  {
    *(_WORD *)(v9 + 30) = 1040;
    return 16;
  }
  if ( v13 > 0x38u )
  {
    *(_WORD *)(v9 + 30) = 1044;
    return 20;
  }
  v14 = 63;
  switch ( *(_BYTE *)(v10 + 50) & 0xF )
  {
    case 1:
      v14 = 127;
      goto LABEL_30;
    case 2:
      v14 = 255;
      goto LABEL_30;
    case 3:
      v14 = 511;
      goto LABEL_30;
    case 4:
      v14 = 1023;
      goto LABEL_30;
    case 5:
      v14 = 2047;
      goto LABEL_30;
    case 6:
      v14 = 4095;
      goto LABEL_30;
    case 7:
      v14 = 0x1FFF;
LABEL_30:
      v15 = v14 - 16;
      break;
    default:
      v15 = 63;
      break;
  }
  if ( a2 <= v15 )
  {
    if ( (v11 & 2) != 0 )
      return sub_1009AA60(v18, a2, v6, a4, a5, a6);
    if ( (v11 & 1) != 0 )
      return sub_1009AD40(v18, a2, v6, a4, a5, a6);
    sub_10097420(v17, v10 + 60, a6);
    *(_WORD *)(v10 + 48) = 16;
    *(_WORD *)(v10 + 52) = a2;
    *(_WORD *)(v10 + 54) = v13;
    if ( (unsigned __int8)sub_100A8BC0(v10) != 0 )
    {
      v16 = sub_10099120(*(_WORD *)(v10 + 6));
      if ( v16 == 12 || v16 == 9 )
        return 3;
    }
    else
    {
      if ( a4 != 0 )
      {
        sub_10097420((_BYTE *)(v10 + 60), a4, a6);
        sub_10097540((void *)(v10 + 60), 0, a6);
      }
      if ( a5 != nullptr )
      {
        *a5 = *(_DWORD *)(v10 + 56);
        *(_DWORD *)(v10 + 56) = 0;
      }
    }
    return sub_10099120(*(_WORD *)(v10 + 6));
  }
  else if ( a2 <= v14 || a2 >= 0x70u && a2 <= 0x7Fu )
  {
    return 4;
  }
  else
  {
    return 5;
  }
}
