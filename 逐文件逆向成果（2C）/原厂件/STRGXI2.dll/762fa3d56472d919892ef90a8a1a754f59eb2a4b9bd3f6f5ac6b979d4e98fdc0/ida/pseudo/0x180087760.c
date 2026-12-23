__int16 __fastcall sub_180087760(__int64 a1, __int16 a2, __int64 a3)
{
  __int16 result; // ax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int16 v10; // ax
  __int16 v11; // ax
  __int16 v12; // ax
  __int64 v13; // r8
  unsigned __int16 v14; // si
  unsigned __int16 v15; // bx
  __int64 v16; // r8
  __int16 *v17; // rdx
  __int16 v18; // ax
  __int64 v19; // r8
  int v20; // [rsp+30h] [rbp-68h] BYREF
  __int16 v21; // [rsp+38h] [rbp-60h] BYREF
  __int16 v22; // [rsp+3Ah] [rbp-5Eh] BYREF
  __int16 v23; // [rsp+3Ch] [rbp-5Ch] BYREF
  __int16 v24; // [rsp+3Eh] [rbp-5Ah] BYREF
  _WORD v25[2]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v26[2]; // [rsp+44h] [rbp-54h] BYREF
  _BYTE v27[6]; // [rsp+46h] [rbp-52h] BYREF
  __int16 v28; // [rsp+4Ch] [rbp-4Ch]
  __int16 v29; // [rsp+4Eh] [rbp-4Ah]
  _BYTE v30[16]; // [rsp+50h] [rbp-48h] BYREF

  if ( a1 == 0 )
    return 2;
  v7 = sub_1800FED70(a1);
  v9 = v7 + 24;
  if ( *(_WORD *)(v7 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v7 + 42) & 4) != 0 )
  {
    if ( a3 != 0 )
    {
      LOWORD(v8) = 2;
      if ( (unsigned __int8)sub_1800FEFB0(a3, v8) != 0 )
      {
        result = sub_180087160(a1, 0, 2u, (__int64)v25);
        if ( result == 0 )
        {
          v10 = sub_180084A40(a1);
          result = sub_180087160(a1, v10 - 16, 1u, (__int64)v26);
          if ( result == 0 )
          {
            v11 = sub_180084A40(a1);
            result = sub_180087160(a1, v11 - 6, 3u, (__int64)v27);
            if ( result == 0 )
            {
              v28 = v25[0] - 32090;
              v29 = v25[1] + 6196;
              result = sub_180086E10(a1, (__int64)v25, (__int64)v30, &v20, 0x10u);
              if ( result == 0 )
              {
                if ( *(_BYTE *)a3 != 0 && *(_BYTE *)a3 == 1 )
                {
                  v21 = (*(unsigned __int8 *)(a3 + 1) << 8) | 1;
                  v22 = *(_WORD *)(a3 + 2);
                  v23 = *(_WORD *)(a3 + 4);
                  v24 = *(_WORD *)(a3 + 6);
                  v12 = sub_180084A40(a1);
                  LOBYTE(v13) = 1;
                  v14 = 4;
                  v15 = v12 - 15;
                  sub_180101550(v30, &v23, v13);
                  v17 = &v24;
                }
                else
                {
                  v21 = *(_WORD *)(a3 + 4);
                  v22 = *(_WORD *)(a3 + 6);
                  v18 = sub_180084A40(a1);
                  LOBYTE(v19) = 1;
                  v14 = 2;
                  v15 = v18 - 13;
                  sub_180101550(v30, &v21, v19);
                  v17 = &v22;
                }
                LOBYTE(v16) = 1;
                sub_180101550(v30, v17, v16);
                return sub_1800872E0(a1, a2, v15, v14, (__int64)&v21, 0);
              }
            }
          }
        }
      }
      else
      {
        *(_WORD *)(v9 + 6) = 1053;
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
