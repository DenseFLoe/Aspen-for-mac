__int16 __fastcall sub_180086CA0(__int64 a1, __int16 a2, __int16 a3, __int16 a4, __int16 a5)
{
  _BYTE *v9; // r12
  _WORD *v10; // rax
  __int16 result; // ax
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v13; // [rsp+38h] [rbp-60h]
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF
  _BYTE Src[2]; // [rsp+58h] [rbp-40h] BYREF
  __int16 v16; // [rsp+5Ah] [rbp-3Eh]
  __int16 v17; // [rsp+5Ch] [rbp-3Ch]
  __int16 v18; // [rsp+5Eh] [rbp-3Ah]

  v9 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v10 = (_WORD *)sub_1800FED70(a1);
  if ( v10[12] != 29250 )
    return 2;
  if ( (v10[21] & 4) != 0 )
  {
    if ( (*v9 & 2) != 0 )
    {
      v16 = a2;
      v17 = a3;
      LODWORD(v13) = 0;
      v18 = a4;
      LODWORD(Size) = 8;
      Src[0] = 0;
      Src[1] = 0;
      return sub_180085060((__int64)v9, 13107221, a5, 0, Src, Size, nullptr, v13, &v14);
    }
    else
    {
      v10[36] = 15;
      v10[41] = a2;
      v10[42] = a3;
      v10[43] = a4;
      v10[38] = a5;
      result = sub_1800FEC20(v10 + 12);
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
    v10[15] = 2873;
    return 57;
  }
  return result;
}
