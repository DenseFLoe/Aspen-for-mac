__int64 __fastcall sub_18036B7C8(_WORD *a1, unsigned __int16 *a2)
{
  __int16 v4; // ax
  __int64 result; // rax

  v4 = (unsigned __int8)(a2[1] >> 7);
  if ( v4 == 255 )
  {
    *a1 = 0;
    if ( (a2[1] & 0x7F) != 0 )
      return 2;
    result = 1;
    if ( *a2 != 0 )
      return 2;
  }
  else if ( (unsigned __int8)(a2[1] >> 7) != 0 || (v4 = unknown_libname_1128(a2)) <= 0 )
  {
    a2[1] &= 0xBF7Fu;
    a2[1] |= 0x3F00u;
    *a1 = v4 - 126;
    return 0xFFFFFFFFLL;
  }
  else
  {
    *a1 = 0;
    return 0;
  }
  return result;
}
