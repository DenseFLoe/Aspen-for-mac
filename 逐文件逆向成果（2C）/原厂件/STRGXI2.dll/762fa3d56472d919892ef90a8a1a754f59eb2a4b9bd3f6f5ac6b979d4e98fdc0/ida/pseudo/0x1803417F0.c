// Hidden C++ exception states: #wind=2
void __fastcall sub_1803417F0(__int64 a1, __int64 *a2, __int64 *a3, const void **a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // [rsp+20h] [rbp-B8h]
  unsigned __int64 i; // [rsp+28h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+58h] [rbp-80h]
  size_t v11; // [rsp+60h] [rbp-78h]
  size_t v12; // [rsp+68h] [rbp-70h]
  size_t v13; // [rsp+70h] [rbp-68h]
  size_t v14; // [rsp+78h] [rbp-60h]
  _BYTE v15[32]; // [rsp+A8h] [rbp-30h] BYREF

  v13 = (size_t)a4[2];
  if ( (unsigned __int64)a4[3] < 0x10 )
    v4 = sub_1802EFA20(a2, a4, 0, v13);
  else
    v4 = sub_1802EFA20(a2, *a4, 0, v13);
  v8 = v4;
  v11 = (size_t)a4[2];
  if ( (unsigned __int64)a4[3] < 0x10 )
    v5 = sub_18028E5F0(a2, a4, v4, v11);
  else
    v5 = sub_18028E5F0(a2, *a4, v4, v11);
  for ( i = v5; i != -1 || v8 != -1; i = v7 )
  {
    v10 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
            v8,
            i - v8);
    sub_180256700(a3, (__int64)v10);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 1, 0);
    v12 = (size_t)a4[2];
    if ( (unsigned __int64)a4[3] < 0x10 )
      v6 = sub_1802EFA20(a2, a4, i, v12);
    else
      v6 = sub_1802EFA20(a2, *a4, i, v12);
    v8 = v6;
    v14 = (size_t)a4[2];
    if ( (unsigned __int64)a4[3] < 0x10 )
      v7 = sub_18028E5F0(a2, a4, v6, v14);
    else
      v7 = sub_18028E5F0(a2, *a4, v6, v14);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4, 1, 0);
}
