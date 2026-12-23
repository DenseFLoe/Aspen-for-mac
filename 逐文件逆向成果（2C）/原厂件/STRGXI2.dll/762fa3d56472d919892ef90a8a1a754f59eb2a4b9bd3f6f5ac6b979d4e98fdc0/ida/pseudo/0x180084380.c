__int16 __fastcall sub_180084380(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int16 result; // ax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r8
  __int16 v11; // dx

  if ( a1 == 0 )
    return 2;
  v6 = sub_1800FED70(a1);
  v8 = v6;
  if ( *(_WORD *)(v6 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v6 + 42) & 4) == 0 )
  {
    *(_WORD *)(v6 + 30) = 2873;
    return 57;
  }
  if ( a3 == 0 )
  {
    *(_WORD *)(v6 + 30) = 1040;
    return 16;
  }
  LOWORD(v7) = 2;
  if ( (unsigned __int8)sub_1800FEFB0(a3, v7) == 0 )
  {
    *(_WORD *)(v8 + 30) = 1053;
    return 29;
  }
  if ( a2 == 0 || a2 > 6u )
  {
    *(_WORD *)(v8 + 30) = 1040;
    return 16;
  }
  LOWORD(v9) = 12;
  *(_WORD *)(v8 + 72) = 21;
  *(_BYTE *)(v8 + 76) = a2;
  sub_1800FEE00(v8 + 80, 0, v9);
  if ( (unsigned __int8)sub_1800FEC20((LPVOID)(v8 + 24)) != 0 )
  {
    v11 = *(_WORD *)(v8 + 30);
    if ( v11 != 259 && (_BYTE)v11 == 12 || v11 != 259 && (_BYTE)v11 == 9 )
      return 3;
  }
  else
  {
    LOWORD(v10) = 12;
    sub_1800FED40(v8 + 80, a3, v10);
  }
  result = *(_WORD *)(v8 + 30);
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
