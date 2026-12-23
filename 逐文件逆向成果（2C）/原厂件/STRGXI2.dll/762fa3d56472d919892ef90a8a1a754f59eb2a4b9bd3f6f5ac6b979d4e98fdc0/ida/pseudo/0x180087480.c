__int16 __fastcall sub_180087480(__int64 a1, int *a2)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int16 v8; // bx
  __int16 v9; // r11
  _WORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v11[6]; // [rsp+24h] [rbp-24h] BYREF

  if ( a1 == 0 )
    return 2;
  v5 = sub_1800FED70(a1);
  v7 = v5 + 24;
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v5 + 42) & 4) != 0 )
  {
    if ( a2 != nullptr )
    {
      LOWORD(v6) = 2;
      if ( (unsigned __int8)sub_1800FEFB0(a2, v6) != 0 )
      {
        v8 = sub_180084A40(a1) - 4;
        v9 = sub_180087160(a1, 0, 1u, (__int64)v11);
        if ( v9 == 0 )
        {
          v9 = sub_180087160(a1, v8, 1u, (__int64)v10);
          if ( v9 == 0 )
            *a2 = v11[0] | (v10[0] << 16);
        }
        return v9;
      }
      else
      {
        *(_WORD *)(v7 + 6) = 1053;
        return 29;
      }
    }
    else
    {
      *(_WORD *)(v5 + 30) = 1040;
      return 16;
    }
  }
  else
  {
    *(_WORD *)(v5 + 30) = 2873;
    return 57;
  }
}
