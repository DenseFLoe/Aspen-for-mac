__int16 __fastcall sub_180086960(__int64 a1, __int16 a2, __int16 a3)
{
  _BYTE *v6; // rsi
  _WORD *v7; // rax
  __int16 result; // ax
  size_t Size; // [rsp+28h] [rbp-60h]
  size_t v10; // [rsp+38h] [rbp-50h]
  int Src; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+54h] [rbp-34h] BYREF

  v6 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v7 = (_WORD *)(sub_1800FED70(a1) + 24);
  if ( *v7 != 29250 )
    return 2;
  if ( (v7[9] & 4) != 0 )
  {
    if ( (*v6 & 2) != 0 )
    {
      HIWORD(Src) = a2;
      LODWORD(v10) = 0;
      LODWORD(Size) = 4;
      LOWORD(Src) = 0;
      return sub_180085060((__int64)v6, 13107732, a3, 0, &Src, Size, nullptr, v10, &v12);
    }
    else
    {
      v7[24] = 12;
      v7[26] = a3;
      v7[29] = a2;
      result = sub_1800FEC20(v7);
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
    v7[3] = 2873;
    return 57;
  }
  return result;
}
