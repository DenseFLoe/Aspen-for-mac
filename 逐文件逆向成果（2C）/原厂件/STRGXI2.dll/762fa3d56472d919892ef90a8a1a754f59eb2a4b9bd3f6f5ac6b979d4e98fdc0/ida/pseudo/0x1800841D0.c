__int16 __fastcall sub_1800841D0(__int64 a1, int *a2)
{
  __int16 result; // ax
  __int64 v4; // rax
  __int64 v5; // rdx
  _WORD *v6; // rbx
  __int16 v7; // dx

  if ( a1 == 0 )
    return 2;
  v4 = sub_1800FED70(a1);
  v6 = (_WORD *)v4;
  if ( *(_WORD *)(v4 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v4 + 42) & 4) == 0 )
  {
    *(_WORD *)(v4 + 30) = 2873;
    return 57;
  }
  if ( a2 == nullptr )
  {
    *(_WORD *)(v4 + 30) = 1040;
    return 16;
  }
  LOWORD(v5) = 2;
  if ( (unsigned __int8)sub_1800FEFB0(a2, v5) == 0 )
  {
    v6[15] = 1053;
    return 29;
  }
  v6[36] = 17;
  v6[38] = 5;
  if ( (unsigned __int8)sub_1800FEC20(v6 + 12) != 0 )
  {
    v7 = v6[15];
    if ( v7 != 259 && (_BYTE)v7 == 12 || v7 != 259 && (_BYTE)v7 == 9 )
      return 3;
  }
  else
  {
    *a2 = ((unsigned __int16)v6[38] << 16) | (unsigned __int16)v6[39];
  }
  result = v6[15];
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
