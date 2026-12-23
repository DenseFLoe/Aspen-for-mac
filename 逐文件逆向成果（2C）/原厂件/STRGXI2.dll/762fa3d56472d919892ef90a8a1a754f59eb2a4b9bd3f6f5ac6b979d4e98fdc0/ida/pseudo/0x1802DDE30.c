// Hidden C++ exception states: #wind=1
char __fastcall sub_1802DDE30(__int64 *a1, __int64 *a2, _QWORD *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-A8h]
  int v8; // [rsp+28h] [rbp-A0h]
  size_t v9; // [rsp+48h] [rbp-80h]
  __int64 v10; // [rsp+50h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-68h]
  __int64 v12; // [rsp+70h] [rbp-58h]
  _BYTE v13[32]; // [rsp+98h] [rbp-30h] BYREF

  v8 = a1[2];
  v12 = a3[2];
  if ( a3[3] < 0x10u )
    v3 = sub_1802EFA20(a1, a3, 0, v12, 0);
  else
    v3 = sub_1802EFA20(a1, *a3, 0, v12, 0);
  LODWORD(v7) = v3;
  while ( (int)v7 >= 0 && (int)v7 < v8 )
  {
    v9 = a3[2];
    if ( a3[3] < 0x10u )
      v4 = sub_18028E5F0(a1, a3, (int)v7, v9);
    else
      v4 = sub_18028E5F0(a1, (const void *)*a3, (int)v7, v9);
    HIDWORD(v7) = v4;
    if ( v4 < 0 || v4 > v8 )
      HIDWORD(v7) = v8;
    v11 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
            (int)v7,
            HIDWORD(v7) - (int)v7);
    sub_180256700(a2, (__int64)v11);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
    v10 = a3[2];
    if ( a3[3] < 0x10u )
      v5 = sub_1802EFA20(a1, a3, HIDWORD(v7) + 1, v10, v7);
    else
      v5 = sub_1802EFA20(a1, *a3, HIDWORD(v7) + 1, v10, v7);
    LODWORD(v7) = v5;
  }
  return 1;
}
