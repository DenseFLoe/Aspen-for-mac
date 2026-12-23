__int64 __fastcall sub_18036BB10(_WORD *a1, unsigned __int16 *a2)
{
  __int16 v4; // ax
  __int64 result; // rax

  v4 = (a2[3] >> 4) & 0x7FF;
  if ( v4 == 2047 )
  {
    *a1 = 0;
    if ( (a2[3] & 0xF) != 0 )
      return 2;
    if ( a2[2] != 0 )
      return 2;
    if ( a2[1] != 0 )
      return 2;
    result = 1;
    if ( *a2 != 0 )
      return 2;
  }
  else if ( ((a2[3] >> 4) & 0x7FF) != 0 || (v4 = unknown_libname_1129(a2)) <= 0 )
  {
    a2[3] &= 0xBFEFu;
    a2[3] |= 0x3FE0u;
    *a1 = v4 - 1022;
    return 0xFFFFFFFFLL;
  }
  else
  {
    *a1 = 0;
    return 0;
  }
  return result;
}
