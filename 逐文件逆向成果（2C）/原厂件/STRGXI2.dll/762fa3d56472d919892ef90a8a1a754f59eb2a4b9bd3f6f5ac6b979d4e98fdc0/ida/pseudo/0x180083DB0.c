__int16 __fastcall sub_180083DB0(__int64 a1)
{
  __int16 result; // ax
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx

  if ( a1 == 0 )
    return 2;
  v3 = sub_1800FED70(a1);
  v5 = v3;
  if ( *(_WORD *)(v3 + 24) != 29250 )
  {
    LOWORD(v4) = 1028;
    sub_1800FEE00(a1, 0, v4);
    v6 = sub_1800FED70(a1);
    LOBYTE(v7) = 3;
    LOWORD(v8) = 1000;
    v9 = v6;
    sub_1800FF280(v6 + 24, v8, v7);
    LOWORD(v10) = 4;
    sub_1800FF2C0(v9 + 80, v10);
    *(_WORD *)(v9 + 42) |= 8u;
LABEL_5:
    *(_BYTE *)(v5 + 34) = 0;
    *(_WORD *)(v5 + 72) = 0;
    result = sub_1800FEC20((LPVOID)(v5 + 24));
    *(_WORD *)(v5 + 30) = result;
    if ( (_BYTE)result == 0 )
      *(_WORD *)(v5 + 42) |= 4u;
    *(_WORD *)(v5 + 42) &= 0xFFF5u;
    if ( result != 259 )
      return (unsigned __int8)result;
    return 274;
  }
  if ( (*(_BYTE *)(v3 + 42) & 8) != 0 )
    goto LABEL_5;
  sub_180083D20(a1, *(_WORD *)(v3 + 26) + 4);
  result = sub_180083D20(a1, *(_WORD *)(v5 + 26) + 28);
  if ( result == 0 )
    goto LABEL_5;
  if ( result != 259 )
    return (unsigned __int8)result;
  return 274;
}
