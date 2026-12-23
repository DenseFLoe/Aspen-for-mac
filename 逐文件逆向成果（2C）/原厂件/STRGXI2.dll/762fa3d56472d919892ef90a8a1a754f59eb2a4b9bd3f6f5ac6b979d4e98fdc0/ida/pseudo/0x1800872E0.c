__int16 __fastcall sub_1800872E0(
        __int64 a1,
        __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned __int8 a6)
{
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int16 v14; // r11

  if ( a1 == 0 )
    return 2;
  v11 = sub_1800FED70(a1);
  v13 = v11;
  if ( *(_WORD *)(v11 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v11 + 42) & 4) == 0 )
  {
    *(_WORD *)(v11 + 30) = 2873;
    return 57;
  }
  if ( a5 == 0 )
  {
    *(_WORD *)(v11 + 30) = 1040;
    return 16;
  }
  LOWORD(v12) = 2;
  if ( (unsigned __int8)sub_1800FEFB0(a5, v12) == 0 )
  {
    *(_WORD *)(v13 + 30) = 1053;
    return 29;
  }
  if ( a4 == 0 || a4 > 0x19u )
  {
    *(_WORD *)(v13 + 30) = 1040;
    return 16;
  }
  if ( a3 + a4 - 1 <= (unsigned __int16)(sub_180084A40(a1) - 1) )
  {
    if ( a6 <= 3u )
    {
      sub_1800FED40(a5, v13 + 84, (unsigned __int16)(2 * a4));
      *(_WORD *)(v13 + 72) = 20;
      *(_WORD *)(v13 + 76) = a3;
      *(_WORD *)(v13 + 78) = a4;
      *(_BYTE *)(v13 + 80) = a6;
      *(_WORD *)(v13 + 82) = a2;
      sub_1800FEC20((LPVOID)(v13 + 24));
      v14 = *(_WORD *)(v13 + 30);
      if ( v14 != 259 && (_BYTE)v14 == 12 || v14 != 259 && (_BYTE)v14 == 9 )
      {
        return 3;
      }
      else if ( v14 == 259 )
      {
        return 274;
      }
      else
      {
        return (unsigned __int8)v14;
      }
    }
    else
    {
      return 6;
    }
  }
  else
  {
    *(_WORD *)(v13 + 30) = 1029;
    return 5;
  }
}
