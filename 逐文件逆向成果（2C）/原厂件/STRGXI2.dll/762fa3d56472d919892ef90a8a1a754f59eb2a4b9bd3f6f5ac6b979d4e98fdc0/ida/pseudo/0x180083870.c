__int16 __fastcall sub_180083870(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  _WORD *v4; // rbx
  __int16 result; // ax

  if ( a1 == 0 || a2 == 0 )
    return 16;
  v4 = (_WORD *)sub_1800FED70(a1);
  if ( v4[12] != 29250 )
    return 2;
  LOWORD(v3) = 4;
  if ( (unsigned __int8)sub_1800FEFB0(a2, v3) != 0 )
  {
    v4[36] = 3;
    v4[15] = sub_1800FEC20(v4 + 12);
    *((_BYTE *)v4 + 34) = *(_BYTE *)(a2 + 4);
    v4[39] = *(_WORD *)a2;
    v4[40] = *(_WORD *)(a2 + 2);
    *((_BYTE *)v4 + 91) = *(_BYTE *)(a2 + 6);
    *((_BYTE *)v4 + 76) = *(_BYTE *)(a2 + 7);
    v4[44] = *(_WORD *)(a2 + 8);
    *((_BYTE *)v4 + 77) = *(_BYTE *)(a2 + 10);
    v4[36] = 2;
    result = sub_1800FEC20(v4 + 12);
    v4[15] = result;
    if ( result == 259 )
      return 274;
    else
      return (unsigned __int8)result;
  }
  else
  {
    v4[15] = 2845;
    return 29;
  }
}
