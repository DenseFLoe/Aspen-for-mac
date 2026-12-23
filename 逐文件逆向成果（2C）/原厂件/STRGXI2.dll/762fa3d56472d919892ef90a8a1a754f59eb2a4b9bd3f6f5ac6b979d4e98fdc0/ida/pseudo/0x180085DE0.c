__int16 __fastcall sub_180085DE0(__int64 a1, _WORD *a2)
{
  __int16 result; // ax
  __int64 v5; // rdx
  _WORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int16 v13; // ax

  if ( a1 == 0 )
    return 2;
  v6 = (_WORD *)sub_1800FED70(a1);
  if ( v6[12] != 29250 )
  {
    LOWORD(v7) = 1028;
    sub_1800FEE00(a1, 0, v7);
    v8 = sub_1800FED70(a1);
    LOBYTE(v9) = 3;
    LOWORD(v10) = 1000;
    v11 = v8;
    sub_1800FF280(v8 + 24, v10, v9);
    LOWORD(v12) = 4;
    sub_1800FF2C0(v11 + 80, v12);
    *(_WORD *)(v11 + 42) |= 8u;
  }
  if ( a2 == nullptr )
    return 16;
  LOWORD(v5) = 4;
  if ( (unsigned __int8)sub_1800FEFB0(a2, v5) == 0 )
  {
    v6[15] = 2845;
    return 29;
  }
  if ( *a2 == 1 )
  {
    v13 = v6[21];
    if ( (v13 & 8) == 0 )
    {
      result = (v13 & 4) != 0 ? sub_180083D20(a1, v6[13] + 28) : sub_180083D20(a1, 0x404u);
      if ( result != 0 )
      {
        if ( result != 259 )
          return (unsigned __int8)result;
        return 274;
      }
    }
    v6[21] |= 2u;
    result = sub_180083980((__int64)(v6 + 12), (__int64)a2);
LABEL_23:
    if ( result != 259 )
      return (unsigned __int8)result;
    return 274;
  }
  if ( *a2 == 2 )
  {
    if ( (v6[21] & 4) == 0 )
    {
      v6[15] = 2873;
      return 57;
    }
    result = sub_180083BD0((__int64)(v6 + 12), (__int64)a2);
    goto LABEL_23;
  }
  v6[15] = 2837;
  LOBYTE(result) = 21;
  return (unsigned __int8)result;
}
