__int64 __fastcall sub_1801A32E0(__int16 a1, _BYTE *a2, int *a3, unsigned int a4)
{
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  sub_1801AADE0(2, off_1804DB0F0[0], 4399, aLuPP_4);
  v8 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  if ( (a1 & 0x3FFF) == 0 )
    return 147;
  result = sub_18019F640((__int64)a2);
  if ( (_DWORD)result == 0 )
  {
    if ( (a1 & 2) != 0 && a4 != 1 && (unsigned int)sub_1801A8F40(a2) == 0 )
      v8 = 2;
    if ( (a1 & 4) != 0 && (unsigned int)sub_1801A3C70(a2) == 0 )
      v8 |= 4u;
    if ( (a1 & 8) != 0 && (unsigned int)sub_1801A3CF0(a2) == 0 )
      v8 |= 8u;
    if ( (a1 & 0x10) != 0 && (unsigned int)sub_1801A3F00(a2, a4) == 0 )
      v8 |= 0x10u;
    if ( (a1 & 0x800) != 0 && (unsigned int)sub_1801A8FF0(a2, 0) == 0 )
      v8 |= 0x800u;
    if ( (a1 & 0x80u) != 0 && (unsigned int)sub_18017ED10(0, 0, a2 + 208, 0x40u) == 0 )
      v8 |= 0x80u;
    if ( (a1 & 0x100) != 0 && (unsigned int)sub_1801A41C0(a2) == 0 )
      v8 |= 0x100u;
    if ( (a1 & 0x200) != 0 )
      a2[280] = 0;
    if ( (a1 & 0x1000) != 0 )
    {
      a2[437] = 0;
      if ( (unsigned int)sub_1801A2860((__int64)(a2 + 437)) == 0 )
        v8 |= 0x1000u;
    }
    if ( (a1 & 0x2000) != 0 )
    {
      a2[1462] = 0;
      if ( a2 != (_BYTE *)-1462LL && (unsigned int)sub_1801F0A60(a2 + 1462, v10, v11) == 0 )
        v8 |= 0x2000u;
    }
    if ( (a1 & 0x400) != 0 && (unsigned int)sub_1801A4220(a2, 0) == 0 )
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
