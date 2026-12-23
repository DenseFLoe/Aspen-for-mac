__int16 __fastcall sub_180086640(__int64 a1, __int16 a2, __int16 a3, __int16 a4, unsigned __int8 a5)
{
  _BYTE *v9; // rbp
  __int64 v10; // rax
  __int16 result; // ax
  size_t Size; // [rsp+28h] [rbp-60h]
  size_t v13; // [rsp+38h] [rbp-50h]
  int Src; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+54h] [rbp-34h] BYREF

  v9 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v10 = sub_1800FED70(a1) + 24;
  if ( *(_WORD *)v10 != 29250 )
    return 2;
  if ( (*(_BYTE *)(v10 + 18) & 4) != 0 )
  {
    if ( a5 <= 3u )
    {
      if ( (*v9 & 2) != 0 )
      {
        LOWORD(Src) = a4;
        LODWORD(v13) = 0;
        HIWORD(Src) = a2;
        LODWORD(Size) = 4;
        return sub_180085060((__int64)v9, (32 * a5) | 0x640011, a3, 0, &Src, Size, nullptr, v13, &v15);
      }
      else
      {
        *(_BYTE *)(v10 + 56) = a5;
        *(_WORD *)(v10 + 48) = 13;
        *(_WORD *)(v10 + 52) = a3;
        *(_WORD *)(v10 + 54) = a4;
        *(_WORD *)(v10 + 58) = a2;
        result = sub_1800FEC20((LPVOID)v10);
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
    *(_WORD *)(v10 + 6) = 2873;
    return 57;
  }
  return result;
}
