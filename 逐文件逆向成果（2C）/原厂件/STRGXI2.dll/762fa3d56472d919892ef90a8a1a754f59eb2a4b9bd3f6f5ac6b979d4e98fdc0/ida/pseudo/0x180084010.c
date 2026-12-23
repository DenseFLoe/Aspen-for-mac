__int16 __fastcall sub_180084010(__int64 a1, __int16 a2, __int64 a3, __int64 a4, _DWORD *a5, unsigned __int16 a6)
{
  __int16 result; // ax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int16 v13; // dx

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
  if ( a3 == 0 )
  {
    *(_WORD *)(v10 + 30) = 1040;
    return 16;
  }
  if ( a6 > 0x38u )
  {
    *(_WORD *)(v10 + 30) = 1044;
    return 20;
  }
  sub_1800FED40(a3, v10 + 84, a6);
  *(_WORD *)(v11 + 72) = 16;
  *(_WORD *)(v11 + 76) = a2;
  *(_WORD *)(v11 + 78) = a6;
  if ( (unsigned __int8)sub_1800FEC20((LPVOID)(v11 + 24)) != 0 )
  {
    v13 = *(_WORD *)(v11 + 30);
    if ( v13 != 259 && (_BYTE)v13 == 12 || v13 != 259 && (_BYTE)v13 == 9 )
      return 3;
  }
  else
  {
    if ( a4 != 0 )
    {
      sub_1800FED40(v11 + 84, a4, a6);
      sub_1800FEE00(v11 + 84, 0, a6);
    }
    if ( a5 != nullptr )
    {
      LOWORD(v12) = 4;
      if ( (unsigned __int8)sub_1800FEFB0(a5, v12) == 0 )
      {
        *(_WORD *)(v11 + 30) = 1053;
        return 29;
      }
      *a5 = *(_DWORD *)(v11 + 80);
      *(_DWORD *)(v11 + 80) = 0;
    }
  }
  result = *(_WORD *)(v11 + 30);
  if ( result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
