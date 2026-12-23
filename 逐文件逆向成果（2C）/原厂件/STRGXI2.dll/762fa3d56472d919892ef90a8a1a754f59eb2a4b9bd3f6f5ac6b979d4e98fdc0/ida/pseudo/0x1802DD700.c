int __fastcall sub_1802DD700(_QWORD *a1)
{
  char i; // [rsp+20h] [rbp-88h]
  int v3; // [rsp+24h] [rbp-84h]
  int v4; // [rsp+28h] [rbp-80h] BYREF
  int v5; // [rsp+2Ch] [rbp-7Ch]
  _QWORD *v6; // [rsp+30h] [rbp-78h]
  _BYTE *v7; // [rsp+38h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-68h]
  _BYTE *v9; // [rsp+48h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-58h]
  _QWORD *v11; // [rsp+58h] [rbp-50h]
  _BYTE v12[32]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+80h] [rbp-28h] BYREF

  v7 = v12;
  v10 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
          "SLMLog:Enterring CompressMD5ToLong");
  sub_1802E9DE0(v10);
  v3 = -1633540;
  v5 = 4;
  for ( i = 0; i < v5; ++i )
  {
    v4 = 0;
    if ( a1[3] < 0x10u )
    {
      v6 = a1;
    }
    else
    {
      v6 = v11;
      v6 = (_QWORD *)*a1;
    }
    memmove(&v4, (char *)v6 + 4 * i, 4u);
    v3 ^= v4;
  }
  v9 = v13;
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
         "SLMLog:Exiting CompressMD5ToLong");
  sub_1802E9DE0(v8);
  return v3 & 0x7FFFFFFF;
}
