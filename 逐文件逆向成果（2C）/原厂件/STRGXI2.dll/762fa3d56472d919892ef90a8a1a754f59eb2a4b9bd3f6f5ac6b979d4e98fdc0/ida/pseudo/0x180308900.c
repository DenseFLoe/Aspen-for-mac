// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180308900(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-1A8h] BYREF
  int v4; // [rsp+24h] [rbp-1A4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+28h] [rbp-1A0h]
  char *v6; // [rsp+30h] [rbp-198h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+40h] [rbp-188h]
  _BYTE *v9; // [rsp+48h] [rbp-180h]
  _BYTE *v10; // [rsp+50h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+58h] [rbp-170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-168h]
  _BYTE *v13; // [rsp+68h] [rbp-160h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+70h] [rbp-158h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+78h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+80h] [rbp-148h]
  char *v17; // [rsp+88h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+90h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+98h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+A0h] [rbp-128h]
  __int64 v21; // [rsp+A8h] [rbp-120h]
  _BYTE v22[32]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v23[32]; // [rsp+D0h] [rbp-F8h] BYREF
  char v24; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v25[32]; // [rsp+110h] [rbp-B8h] BYREF
  char v26; // [rsp+130h] [rbp-98h] BYREF
  _BYTE v27[32]; // [rsp+150h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+170h] [rbp-58h] BYREF
  _BYTE v29[32]; // [rsp+190h] [rbp-38h] BYREF

  v21 = -2;
  v3 = 0;
  v13 = v22;
  v14 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          "SLMLog:Entering GetLastErrorStatusFromHandle");
  sub_1802E9DE0(v14);
  v10 = v23;
  v8 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, a2);
  v16 = v8;
  v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v23,
                                                                                                (__int64)"SLMLog:GetLastErrorStatusFromHandle handle =",
                                                                                                (__int64)v8);
  sub_1802E9DE0(v18);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, 1, 0);
  v4 = sub_180018150(a2, &v3);
  v17 = &v24;
  v12 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, v4);
  v20 = v12;
  v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v17,
                                                                                                (__int64)"SLMLog:VLSgetLastErrorStatusFromHandle returned code = ",
                                                                                                (__int64)v12);
  sub_1802E9DE0(v15);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
  v6 = &v26;
  v19 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, v3);
  v5 = v19;
  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                               (__int64)v6,
                                                                                               (__int64)"SLMLog:GetLastErrorStatusFromHandle  status retcode=",
                                                                                               (__int64)v19);
  sub_1802E9DE0(v7);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 1, 0);
  v9 = v25;
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
          "SLMLog:Exiting GetLastErrorStatusFromHandle");
  sub_1802E9DE0(v11);
  return v3;
}
