__int16 __fastcall sub_1800879B0(__int64 a1, __int64 a2)
{
  __int16 result; // ax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int16 v8; // ax
  __int16 v9; // ax
  __int16 v10; // ax
  __int16 v11; // ax
  int v12; // ecx
  char v13; // r11^1
  int v14; // ecx
  _BYTE v15[4]; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+34h] [rbp-54h] BYREF
  _WORD v17[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int16 v18; // [rsp+3Ch] [rbp-4Ch] BYREF
  unsigned __int16 v19; // [rsp+3Eh] [rbp-4Ah] BYREF
  _WORD v20[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v21[2]; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v22[6]; // [rsp+46h] [rbp-42h] BYREF
  __int16 v23; // [rsp+4Ch] [rbp-3Ch]
  __int16 v24; // [rsp+4Eh] [rbp-3Ah]
  _BYTE v25[16]; // [rsp+50h] [rbp-38h] BYREF

  if ( a1 == 0 )
    return 2;
  v5 = sub_1800FED70(a1);
  v7 = v5;
  if ( *(_WORD *)(v5 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v5 + 42) & 4) != 0 )
  {
    if ( a2 != 0 )
    {
      LOWORD(v6) = 2;
      if ( (unsigned __int8)sub_1800FEFB0(a2, v6) != 0 )
      {
        result = sub_180087160(a1, 0, 2u, (__int64)v20);
        if ( result == 0 )
        {
          v8 = sub_180084A40(a1);
          result = sub_180087160(a1, v8 - 16, 1u, (__int64)v21);
          if ( result == 0 )
          {
            v9 = sub_180084A40(a1);
            result = sub_180087160(a1, v9 - 6, 3u, (__int64)v22);
            if ( result == 0 )
            {
              v10 = sub_180084A40(a1);
              sub_180087160(a1, v10 - 15, 1u, (__int64)v15);
              if ( (v15[0] & 0xF) == 1 )
              {
                v23 = v20[0] - 32090;
                v24 = v20[1] + 6196;
                result = sub_180086E10(a1, (__int64)v20, (__int64)v25, &v16, 0x10u);
                if ( result == 0 )
                {
                  v11 = sub_180084A40(a1);
                  result = sub_180087160(a1, v11 - 15, 4u, (__int64)v17);
                  if ( result == 0 )
                  {
                    sub_180101550(v25, &v18, 0);
                    sub_180101550(v25, &v19, 0);
                    v12 = v19;
                    v13 = HIBYTE(v17[0]);
                    *(_WORD *)(a2 + 2) = v17[1];
                    v14 = v18 | (v12 << 16);
                    *(_BYTE *)(a2 + 1) = v13;
                    *(_DWORD *)(a2 + 4) = v14;
                    return 0;
                  }
                }
              }
              else
              {
                return 107;
              }
            }
          }
        }
      }
      else
      {
        *(_WORD *)(v7 + 30) = 1053;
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
  return result;
}
