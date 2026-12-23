__int64 __fastcall sub_180169F00(int a1, _BYTE *a2, int *a3, unsigned int a4)
{
  __int16 v7; // di
  int v8; // ebx
  __int64 result; // rax

  v7 = a1;
  sub_180158270(2u, off_1804B94B0[0], 4285, aLuPP_1, a1, a2, a3);
  v8 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == nullptr )
    return 11;
  if ( (v7 & 0x3FFF) == 0 )
    return 147;
  result = sub_180166730((__int64)a2);
  if ( (_DWORD)result == 0 )
  {
    if ( (v7 & 2) != 0 && a4 != 1 && (unsigned int)sub_180170030(a2) == 0 )
      v8 = 2;
    if ( (v7 & 4) != 0 && (unsigned int)sub_18016AD10(a2) == 0 )
      v8 |= 4u;
    if ( (v7 & 8) != 0 && (unsigned int)sub_18016ADE0(a2) == 0 )
      v8 |= 8u;
    if ( (v7 & 0x10) != 0 && (unsigned int)sub_18016AFF0(a2, a4) == 0 )
      v8 |= 0x10u;
    if ( (v7 & 0x800) != 0 && (unsigned int)sub_1801700E0(a2, 0) == 0 )
      v8 |= 0x800u;
    if ( (v7 & 0x80u) != 0 && (unsigned int)sub_18017ED10(0) == 0 )
      v8 |= 0x80u;
    if ( (v7 & 0x100) != 0 && (unsigned int)sub_18016B2B0(a2) == 0 )
      v8 |= 0x100u;
    if ( (v7 & 0x200) != 0 )
      a2[280] = 0;
    if ( (v7 & 0x1000) != 0 )
    {
      a2[437] = 0;
      if ( (unsigned int)sub_180169950((__int64)(a2 + 437)) == 0 )
        v8 |= 0x1000u;
    }
    if ( (v7 & 0x2000) != 0 )
    {
      a2[1462] = 0;
      if ( a2 != (_BYTE *)-1462LL && (unsigned int)sub_180180680() == 0 )
        v8 |= 0x2000u;
    }
    if ( (v7 & 0x400) != 0 && (unsigned int)sub_18016B310(a2, 0) == 0 )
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
