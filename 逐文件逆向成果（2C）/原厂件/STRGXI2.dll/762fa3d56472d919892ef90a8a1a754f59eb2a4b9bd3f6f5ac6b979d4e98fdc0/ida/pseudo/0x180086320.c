__int16 __fastcall sub_180086320(__int64 a1, __int16 a2, _WORD *a3)
{
  _BYTE *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  _WORD *v9; // rbx
  __int16 result; // ax
  __int16 v11; // ax
  __int16 v12; // cx
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v14; // [rsp+38h] [rbp-60h]
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+58h] [rbp-40h] BYREF

  v6 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v7 = sub_1800FED70(a1);
  v9 = (_WORD *)v7;
  if ( *(_WORD *)(v7 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v7 + 42) & 4) != 0 )
  {
    if ( a3 != nullptr )
    {
      LOWORD(v8) = 2;
      if ( (unsigned __int8)sub_1800FEFB0(a3, v8) != 0 )
      {
        if ( (*v6 & 2) != 0 )
        {
          LODWORD(v14) = 8;
          LODWORD(Size) = 0;
          result = sub_180085060((__int64)v6, 6553616, a2, 0, nullptr, Size, &v16, v14, &v15);
          if ( result == 0 )
            *a3 = *(_WORD *)((char *)&v16 + 1);
        }
        else
        {
          v9[36] = 10;
          v9[38] = a2;
          v11 = sub_1800FEC20(v9 + 12);
          if ( v11 == 259 )
            v12 = 274;
          else
            v12 = (unsigned __int8)v11;
          if ( (_BYTE)v12 != 0 )
          {
            if ( v12 == 12 || v12 == 9 )
              return 3;
            else
              return v12;
          }
          else
          {
            *a3 = v9[39];
            return v12;
          }
        }
      }
      else
      {
        v9[15] = 1053;
        return 29;
      }
    }
    else
    {
      *(_WORD *)(v7 + 30) = 1040;
      return 16;
    }
  }
  else
  {
    *(_WORD *)(v7 + 30) = 2873;
    return 57;
  }
  return result;
}
