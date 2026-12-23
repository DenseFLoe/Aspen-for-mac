__int16 __fastcall sub_180087160(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, __int64 a4)
{
  __int16 result; // ax
  __int64 v9; // rax
  __int64 v10; // rdx
  _WORD *v11; // rdi
  unsigned __int16 v12; // si
  __int16 v13; // dx

  if ( a1 == 0 )
    return 2;
  v9 = sub_1800FED70(a1);
  v11 = (_WORD *)v9;
  if ( *(_WORD *)(v9 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v9 + 42) & 4) == 0 )
  {
    *(_WORD *)(v9 + 30) = 2873;
    return 57;
  }
  if ( a4 == 0 )
  {
    *(_WORD *)(v9 + 30) = 1040;
    return 16;
  }
  LOWORD(v10) = 2;
  if ( (unsigned __int8)sub_1800FEFB0(a4, v10) == 0 )
  {
    v11[15] = 1053;
    return 29;
  }
  if ( a3 == 0 || a3 > 0x19u )
  {
    v11[15] = 1040;
    return 16;
  }
  if ( a2 + a3 - 1 > (unsigned __int16)(sub_180084A40(a1) - 1) )
  {
    v11[15] = 1029;
    return 5;
  }
  v11[36] = 19;
  v11[38] = a2;
  v11[39] = a3;
  if ( (unsigned __int8)sub_1800FEC20(v11 + 12) != 0 )
  {
    v13 = v11[15];
    if ( v13 != 259 && (_BYTE)v13 == 12 || v13 != 259 && (_BYTE)v13 == 9 )
      return 3;
  }
  else
  {
    v12 = 2 * a3;
    sub_1800FED40(v11 + 40, a4, v12);
    sub_1800FEE00(v11 + 40, 0, v12);
  }
  result = v11[15];
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
