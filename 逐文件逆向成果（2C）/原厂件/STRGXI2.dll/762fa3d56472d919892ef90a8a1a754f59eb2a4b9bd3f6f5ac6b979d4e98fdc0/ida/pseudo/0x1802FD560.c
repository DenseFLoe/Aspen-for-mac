__int64 __fastcall sub_1802FD560(__int64 *a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  char v5; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[7]; // [rsp+21h] [rbp-47h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  char v8; // [rsp+30h] [rbp-38h]
  char v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp-10h]

  v13 = -2;
  v10 = *a1;
  if ( *(_BYTE *)(a2 + 25) == 0 )
  {
    memset(&v5, 0, sizeof(v5));
    memset(v6, 0, 1u);
    v9 = v5;
    v8 = v6[0];
    v7 = sub_180244210((__int64)a1, a2 + 32);
    *(_QWORD *)(v7 + 8) = a3;
    *(_BYTE *)(v7 + 24) = *(_BYTE *)(a2 + 24);
    if ( *(_BYTE *)(v10 + 25) != 0 )
      v10 = v7;
    try
    {
      v12 = sub_1802FD560(a1, *(_QWORD *)a2, v7, a4);
      *(_QWORD *)v7 = v12;
      v11 = sub_1802FD560(a1, *(_QWORD *)(a2 + 16), v7, a4);
      *(_QWORD *)(v7 + 16) = v11;
    }
    catch ( ... )
    {
      sub_180292FF0((__int64)a1, v10);
      throw;
    }
  }
  return v10;
}
