// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F0850(__int64 a1, int a2)
{
  char v3; // [rsp+30h] [rbp-E8h]
  int v4; // [rsp+34h] [rbp-E4h]
  std::ios_base *v5; // [rsp+58h] [rbp-C0h]
  std::ios_base *v6; // [rsp+68h] [rbp-B0h]
  __int64 v7; // [rsp+70h] [rbp-A8h]
  const std::locale::facet *v8; // [rsp+78h] [rbp-A0h]
  __int64 v9; // [rsp+88h] [rbp-90h]
  __int64 v10; // [rsp+98h] [rbp-80h] BYREF
  std::locale *v11; // [rsp+A0h] [rbp-78h]
  __int64 v12; // [rsp+A8h] [rbp-70h] BYREF
  char v13; // [rsp+B0h] [rbp-68h]
  __m128i v14; // [rsp+B8h] [rbp-60h]
  __int64 v15; // [rsp+C8h] [rbp-50h]
  __m128i v16[2]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE v17[40]; // [rsp+F0h] [rbp-28h] BYREF

  v15 = -2;
  v4 = 0;
  sub_1802488C0((__int64)&v12, a1);
  if ( v13 != 0 )
  {
    v11 = std::ios_base::getloc(*(int *)(*(_QWORD *)a1 + 4LL) + a1, (std::locale *)&v10);
    v8 = sub_1802465F0(v11);
    sub_180249380(&v10);
    try
    {
      if ( a1 != 0 )
        v7 = *(int *)(*(_QWORD *)a1 + 4LL) + a1;
      else
        v7 = 0;
      v9 = *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL) + 72);
      v14.m128i_i8[0] = 0;
      v14.m128i_i64[1] = v9;
      v16[1] = v14;
      v3 = *(_BYTE *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL) + 88);
      v16[0] = v14;
      (*(void (__fastcall **)(const std::locale::facet *, _BYTE *, __m128i *, __int64, char, int, char))(*(_QWORD *)v8 + 64LL))(
        v8,
        v17,
        v16,
        v7,
        v3,
        a2,
        v3);
      if ( v17[0] != 0 )
        v4 |= 4u;
    }
    catch ( ... )
    {
      v5 = (std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      std::ios_base::clear(v5, *((_BYTE *)v5 + 16) | 4, 1);
    }
  }
  v6 = (std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
  if ( v4 != 0 )
  {
    if ( *((_QWORD *)v6 + 9) != 0 )
      std::ios_base::clear(v6, v4 | *((_BYTE *)v6 + 16), 0);
    else
      std::ios_base::clear(v6, v4 | *((_BYTE *)v6 + 16) | 4, 0);
  }
  if ( !__uncaught_exception() )
    sub_18024FA60(v12);
  sub_1802491D0((__int64)&v12);
  return a1;
}
