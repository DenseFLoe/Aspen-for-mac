// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18033C990(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-88h]
  _BYTE *v5; // [rsp+30h] [rbp-78h]
  _QWORD *v6[2]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v7[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v8[5]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v9; // [rsp+80h] [rbp-28h]
  __int64 v10; // [rsp+88h] [rbp-20h]

  v10 = -2;
  v4 = 0;
  a3[2] = 0;
  if ( a3[3] < 0x10u )
    v5 = a3;
  else
    v5 = (_BYTE *)*a3;
  *v5 = 0;
  v9 = a2[2];
  if ( v9 != 0 )
  {
    memset(v8, 0, 24);
    sub_180256880(v8, (__int64)a2);
    sub_18033B5A0((__int64 *)v6);
    if ( (unsigned __int8)sub_18033CB70(a1, v8, v6) != 0 )
    {
      sub_1802FD030((__int64 *)v6, v7, a2);
      v8[3] = (__int64)v6[0];
      v8[4] = (__int64)v6[0];
      if ( (_QWORD *)v7[0] != v6[0] )
      {
        v7[1] = v7[0] + 32;
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v7[0] + 64));
        v4 = 1;
      }
    }
    sub_1802FC740(v6);
    sub_18024D770((__int64)v6, (__int64)v6[0]);
    sub_180250C60(v8);
  }
  return v4;
}
