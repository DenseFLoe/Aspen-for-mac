__int64 __fastcall sub_18000F130(int a1, _BYTE *a2, int *a3, unsigned int a4)
{
  __int16 v7; // di
  int v8; // ebx
  __int64 result; // rax

  v7 = a1;
  sub_180025630(2, off_1804767D0[0], 3678, "( %lu, %p, %p )", a1, a2, a3);
  v8 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  if ( (v7 & 0x3FFF) == 0 )
    return 147;
  result = sub_18000BA70((__int64)a2);
  if ( (_DWORD)result == 0 )
  {
    if ( (v7 & 2) != 0 && a4 != 1 && (unsigned int)sub_180015480(a2) == 0 )
      v8 = 2;
    if ( (v7 & 4) != 0 && (unsigned int)sub_18000FF40(a2) == 0 )
      v8 |= 4u;
    if ( (v7 & 8) != 0 && (unsigned int)sub_180010010(a2) == 0 )
      v8 |= 8u;
    if ( (v7 & 0x10) != 0 && (unsigned int)sub_180010220(a2, a4) == 0 )
      v8 |= 0x10u;
    if ( (v7 & 0x800) != 0 && (unsigned int)sub_180015530(a2, 0) == 0 )
      v8 |= 0x800u;
    if ( (v7 & 0x80u) != 0 && (unsigned int)sub_18002DC70(0) == 0 )
      v8 |= 0x80u;
    if ( (v7 & 0x100) != 0 && (unsigned int)sub_1800104E0(a2) == 0 )
      v8 |= 0x100u;
    if ( (v7 & 0x200) != 0 )
      a2[280] = 0;
    if ( (v7 & 0x1000) != 0 )
    {
      a2[437] = 0;
      if ( (unsigned int)sub_18000EC00((__int64)(a2 + 437)) == 0 )
        v8 |= 0x1000u;
    }
    if ( (v7 & 0x2000) != 0 )
    {
      a2[1462] = 0;
      if ( a2 != (_BYTE *)-1462LL && (unsigned int)sub_1800335C0(a2 + 1462) == 0 )
        v8 |= 0x2000u;
    }
    if ( (v7 & 0x400) != 0 && (unsigned int)sub_180010540(a2, 0) == 0 )
      v8 |= 0x400u;
    if ( v8 != 0 )
    {
      if ( a3 != nullptr )
        *a3 = v8;
      return 0;
    }
    else
    {
      return 151;
    }
  }
  return result;
}
