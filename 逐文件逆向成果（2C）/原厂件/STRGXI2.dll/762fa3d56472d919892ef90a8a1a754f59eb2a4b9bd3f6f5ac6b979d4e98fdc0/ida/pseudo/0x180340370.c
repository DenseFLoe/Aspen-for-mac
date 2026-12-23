// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180340370(
        __int64 *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        _QWORD *a3)
{
  __int64 v4; // [rsp+0h] [rbp-1C8h] BYREF
  int m; // [rsp+20h] [rbp-1A8h]
  int k; // [rsp+24h] [rbp-1A4h]
  int v7; // [rsp+28h] [rbp-1A0h]
  int v8; // [rsp+2Ch] [rbp-19Ch]
  int i; // [rsp+30h] [rbp-198h]
  int v11; // [rsp+38h] [rbp-190h]
  int v12; // [rsp+3Ch] [rbp-18Ch]
  unsigned __int64 j; // [rsp+40h] [rbp-188h]
  std::ios_base *v14; // [rsp+48h] [rbp-180h]
  int v15; // [rsp+50h] [rbp-178h]
  int v16; // [rsp+54h] [rbp-174h] BYREF
  __int64 *v17; // [rsp+58h] [rbp-170h]
  __int64 v18[3]; // [rsp+60h] [rbp-168h] BYREF
  __int64 v19; // [rsp+78h] [rbp-150h]
  __int64 v20; // [rsp+80h] [rbp-148h]
  _DWORD *v21; // [rsp+88h] [rbp-140h]
  __int64 v22; // [rsp+90h] [rbp-138h]
  __int64 v23; // [rsp+98h] [rbp-130h]
  __int64 v24; // [rsp+A0h] [rbp-128h]
  __int64 v25; // [rsp+A8h] [rbp-120h]
  _BYTE v26[16]; // [rsp+B0h] [rbp-118h] BYREF
  _QWORD v27[2]; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-F8h] BYREF
  _QWORD v29[14]; // [rsp+158h] [rbp-70h] BYREF

  v25 = -2;
  v11 = 0;
  memset(v18, 0, sizeof(v18));
  for ( i = 0; i < 11; ++i )
  {
    v16 = 0;
    sub_1802D0250(v18, (__int64)&v16);
  }
  for ( j = 0; j < (__int64)(a3[1] - *a3) >> 5; ++j )
  {
    v24 = *a3 + 32 * j;
    a1[2] = *(_QWORD *)sub_180341CC0(a1, v26, v24);
    v23 = *a1;
    v22 = v23;
    if ( a1[2] != v23 )
    {
      v19 = a1[2] + 32;
      v12 = *(_DWORD *)(v19 + 32);
      v7 = v12 / 16;
      v15 = v12 % 16;
      v8 = 1 << (v12 % 16);
      v21 = (_DWORD *)(v18[0] + 4LL * (v12 / 16));
      *v21 += v8;
    }
  }
  sub_180247A80(v27, 3u, 1);
  for ( k = 0; k < 11; ++k )
  {
    for ( m = 3; m >= 0; --m )
    {
      if ( &v4 == (__int64 *)-192LL )
        v17 = nullptr;
      else
        v17 = &v28;
      v20 = k;
      sub_1802AE950((__int64)v17, a0123456789abcd_4[(*(int *)(v18[0] + 4LL * k) >> (4 * m)) & 0xF]);
    }
  }
  sub_180258350((__int64)v27, a2);
  v11 |= 1u;
  sub_180248E40((__int64)v29);
  v14 = (std::ios_base *)v29;
  v29[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v29);
  sub_1802CF150(v18);
  return a2;
}
