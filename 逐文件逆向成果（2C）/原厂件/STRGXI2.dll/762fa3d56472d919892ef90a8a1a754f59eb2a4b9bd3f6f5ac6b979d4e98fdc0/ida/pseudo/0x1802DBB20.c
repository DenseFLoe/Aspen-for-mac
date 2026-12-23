// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802DBB20(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // [rsp+44h] [rbp-134h] BYREF
  _DWORD v5[2]; // [rsp+48h] [rbp-130h] BYREF
  int v6; // [rsp+50h] [rbp-128h]
  int v7; // [rsp+58h] [rbp-120h]
  int v8; // [rsp+60h] [rbp-118h]
  BOOL v9; // [rsp+68h] [rbp-110h]
  int v10; // [rsp+70h] [rbp-108h]
  int v11; // [rsp+78h] [rbp-100h]
  int v12; // [rsp+7Ch] [rbp-FCh]
  std::ios_base *v13; // [rsp+80h] [rbp-F8h]
  int v14; // [rsp+88h] [rbp-F0h]
  std::ios_base *v15; // [rsp+90h] [rbp-E8h]
  __int64 v16; // [rsp+98h] [rbp-E0h]
  __int64 v17; // [rsp+A0h] [rbp-D8h]
  const std::locale::facet *v18; // [rsp+A8h] [rbp-D0h]
  __int64 v19; // [rsp+B0h] [rbp-C8h] BYREF
  char v20; // [rsp+B8h] [rbp-C0h]
  __int64 v21; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-B0h]
  std::locale *v23; // [rsp+D0h] [rbp-A8h]
  std::locale *v24; // [rsp+D8h] [rbp-A0h]
  __m128i v25; // [rsp+E0h] [rbp-98h]
  __m128i v26; // [rsp+F0h] [rbp-88h]
  __m128i v27; // [rsp+100h] [rbp-78h]
  __m128i v28[2]; // [rsp+110h] [rbp-68h] BYREF
  __m128i v29; // [rsp+130h] [rbp-48h] BYREF
  __int64 v30; // [rsp+140h] [rbp-38h]
  char v31[48]; // [rsp+148h] [rbp-30h] BYREF

  v30 = -2;
  v4 = 0;
  sub_18028B680((__int64)&v19, a1);
  v20 = sub_18028D8D0(v19, 0);
  if ( v20 != 0 )
  {
    v5[0] = 0;
    v24 = std::ios_base::getloc(*(int *)(*(_QWORD *)a1 + 4LL) + a1, (std::locale *)&v21);
    v23 = v24;
    v18 = sub_1802DB2E0(v24);
    sub_180249380(&v21);
    try
    {
      if ( a1 != 0 )
        v17 = *(int *)(*(_QWORD *)a1 + 4LL) + a1;
      else
        v17 = 0;
      v25.m128i_i64[0] = 0;
      v11 = 1;
      v25.m128i_i8[8] = 1;
      v28[1] = v25;
      v16 = *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL) + 72);
      v26.m128i_i64[0] = v16;
      v9 = v16 == 0;
      v26.m128i_i8[8] = v16 == 0;
      v27 = v26;
      v28[0] = v25;
      v29 = v26;
      (*(void (__fastcall **)(const std::locale::facet *, char *, __m128i *, __m128i *, __int64, int *, _DWORD *))(*(_QWORD *)v18 + 80LL))(
        v18,
        v31,
        &v29,
        v28,
        v17,
        &v4,
        v5);
    }
    catch ( ... )
    {
      v13 = (std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      v12 = *((_DWORD *)v13 + 4);
      v8 = v12 | 4;
      if ( *((_QWORD *)v13 + 9) != 0 )
        v3 = v8;
      else
        v3 = v8 | 4;
      v5[1] = v3;
      std::ios_base::clear(v13, v3, 1);
    }
    if ( (v4 & 2) != 0 )
      v4 |= 2u;
    else
      *a2 = v5[0];
  }
  v10 = v4;
  v15 = (std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
  if ( v4 != 0 )
  {
    v14 = *((_DWORD *)v15 + 4);
    v6 = v10 | v14;
    if ( *((_QWORD *)v15 + 9) != 0 )
      v7 = v6;
    else
      v7 = v6 | 4;
    std::ios_base::clear(v15, v7, 0);
  }
  v22 = a1;
  sub_18028BE90((__int64)&v19);
  return v22;
}
