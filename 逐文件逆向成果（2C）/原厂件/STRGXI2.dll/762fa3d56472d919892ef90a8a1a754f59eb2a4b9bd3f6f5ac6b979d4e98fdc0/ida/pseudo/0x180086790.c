__int16 __fastcall sub_180086790(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        unsigned __int8 a7)
{
  _BYTE *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rcx
  __int16 result; // ax
  char v15; // al
  int v16; // edx
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  _WORD Src[4]; // [rsp+58h] [rbp-40h] BYREF

  v11 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v12 = sub_1800FED70(a1);
  v13 = v12 + 24;
  if ( *(_WORD *)(v12 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v12 + 42) & 4) != 0 )
  {
    if ( a7 <= 3u || a7 == 7 && ((v15 = *(_BYTE *)(v12 + 74)) & 0x10) != 0 && ((v15 & 0x20) != 0 || (v15 & 0xF) != 0) )
    {
      if ( (*v11 & 2) != 0 )
      {
        Src[1] = a2;
        Src[2] = a3;
        Src[3] = a4;
        Src[0] = a6;
        if ( a7 == 7 )
          v16 = 6553619;
        else
          v16 = (32 * a7) | 0x640012;
        LODWORD(v18) = 0;
        LODWORD(Size) = 8;
        return sub_180085060((__int64)v11, v16, a5, 0, Src, Size, nullptr, v18, &v19);
      }
      else
      {
        *(_WORD *)(v13 + 48) = 14;
        *(_WORD *)(v13 + 58) = a2;
        *(_WORD *)(v13 + 52) = a5;
        *(_WORD *)(v13 + 60) = a3;
        *(_WORD *)(v13 + 62) = a4;
        *(_BYTE *)(v13 + 56) = a7;
        *(_WORD *)(v13 + 54) = a6;
        result = sub_1800FEC20((LPVOID)v13);
        if ( result == 259 )
        {
          return 274;
        }
        else
        {
          result = (unsigned __int8)result;
          if ( (unsigned __int8)result == 12 || (unsigned __int8)result == 9 )
            return 3;
        }
      }
    }
    else
    {
      return 6;
    }
  }
  else
  {
    *(_WORD *)(v12 + 30) = 2873;
    return 57;
  }
  return result;
}
