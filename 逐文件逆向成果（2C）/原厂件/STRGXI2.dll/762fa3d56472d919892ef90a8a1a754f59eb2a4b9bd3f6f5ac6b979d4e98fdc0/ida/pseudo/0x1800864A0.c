__int16 __fastcall sub_1800864A0(__int64 a1, __int16 a2, _WORD *a3, _BYTE *a4)
{
  _BYTE *v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int16 result; // ax
  __int16 v13; // dx
  __int16 v14; // ax
  __int16 v15; // cx
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h] BYREF

  v8 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v9 = sub_1800FED70(a1);
  v11 = v9;
  if ( *(_WORD *)(v9 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v9 + 42) & 4) != 0 )
  {
    if ( a3 != nullptr && a4 != nullptr )
    {
      LOWORD(v10) = 2;
      if ( (unsigned __int8)sub_1800FEFB0(a3, v10) != 0 )
      {
        if ( (*v8 & 2) != 0 )
        {
          LODWORD(v17) = 8;
          LODWORD(Size) = 0;
          result = sub_180085060((__int64)v8, 6553616, a2, 0, nullptr, Size, &v19, v17, &v18);
          if ( result == 0 )
          {
            v13 = BYTE2(v19);
            *a4 = v19;
            *a3 = BYTE1(v19) | (unsigned __int16)(v13 << 8);
          }
        }
        else
        {
          *(_WORD *)(v11 + 72) = 11;
          *(_WORD *)(v11 + 76) = a2;
          v14 = sub_1800FEC20((LPVOID)(v11 + 24));
          if ( v14 == 259 )
            v15 = 274;
          else
            v15 = (unsigned __int8)v14;
          if ( (_BYTE)v15 != 0 )
          {
            if ( v15 == 12 || v15 == 9 )
              return 3;
            else
              return v15;
          }
          else
          {
            *a3 = *(_WORD *)(v11 + 78);
            *a4 = *(_BYTE *)(v11 + 80);
            return v15;
          }
        }
      }
      else
      {
        *(_WORD *)(v11 + 30) = 1053;
        return 29;
      }
    }
    else
    {
      *(_WORD *)(v9 + 30) = 1040;
      return 16;
    }
  }
  else
  {
    *(_WORD *)(v9 + 30) = 2873;
    return 57;
  }
  return result;
}
