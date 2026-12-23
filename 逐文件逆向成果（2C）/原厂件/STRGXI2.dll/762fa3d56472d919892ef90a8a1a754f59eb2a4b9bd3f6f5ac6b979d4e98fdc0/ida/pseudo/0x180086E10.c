__int16 __fastcall sub_180086E10(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, unsigned __int16 a5)
{
  __int16 result; // ax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int16 v12; // ax
  __int64 v13; // rdx
  __int16 v14; // dx

  if ( a1 == 0 )
    return 2;
  v10 = sub_1800FED70(a1);
  v11 = v10;
  if ( *(_WORD *)(v10 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v10 + 42) & 4) == 0 )
  {
    *(_WORD *)(v10 + 30) = 2873;
    return 57;
  }
  if ( (*(_BYTE *)(v10 + 74) & 0x20) == 0 )
    return 21;
  if ( a2 == 0 )
  {
    *(_WORD *)(v10 + 30) = 1040;
    return 16;
  }
  if ( a5 > 0x38u )
  {
    *(_WORD *)(v10 + 30) = 1044;
    return 20;
  }
  sub_1800FED40(a2, v10 + 84, a5);
  *(_WORD *)(v11 + 72) = 23;
  v12 = sub_180084A40(a1);
  *(_WORD *)(v11 + 78) = a5;
  *(_WORD *)(v11 + 76) = v12 - 8;
  if ( (unsigned __int8)sub_1800FEC20((LPVOID)(v11 + 24)) != 0 )
  {
    v14 = *(_WORD *)(v11 + 30);
    if ( v14 != 259 && (_BYTE)v14 == 12 || v14 != 259 && (_BYTE)v14 == 9 )
      return 3;
  }
  else
  {
    if ( a3 != 0 )
    {
      sub_1800FED40(v11 + 84, a3, a5);
      sub_1800FEE00(v11 + 84, 0, a5);
    }
    if ( a4 != nullptr )
    {
      LOWORD(v13) = 4;
      if ( (unsigned __int8)sub_1800FEFB0(a4, v13) == 0 )
      {
        *(_WORD *)(v11 + 30) = 1053;
        return 29;
      }
      *a4 = *(_DWORD *)(v11 + 80);
      *(_DWORD *)(v11 + 80) = 0;
    }
  }
  result = *(_WORD *)(v11 + 30);
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
