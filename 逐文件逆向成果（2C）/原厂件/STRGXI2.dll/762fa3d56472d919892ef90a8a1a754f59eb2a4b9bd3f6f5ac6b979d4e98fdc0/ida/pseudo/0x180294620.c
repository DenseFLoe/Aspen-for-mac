// Hidden C++ exception states: #wind=7
void __fastcall sub_180294620(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  DWORD TempPathA; // eax
  DWORD v2; // eax
  _QWORD *v3; // rax
  __int64 *v4; // rax
  char *v5; // rax
  __int64 *v6; // [rsp+28h] [rbp-200h]
  __int64 v7; // [rsp+38h] [rbp-1F0h]
  __int64 *v8; // [rsp+40h] [rbp-1E8h]
  _QWORD v9[3]; // [rsp+48h] [rbp-1E0h] BYREF
  LPSTR lpBuffer; // [rsp+60h] [rbp-1C8h]
  _BYTE v11[8]; // [rsp+68h] [rbp-1C0h] BYREF
  _BYTE v12[8]; // [rsp+70h] [rbp-1B8h] BYREF
  _QWORD v13[2]; // [rsp+78h] [rbp-1B0h] BYREF
  __int64 v14[4]; // [rsp+88h] [rbp-1A0h] BYREF
  _BYTE v15[32]; // [rsp+A8h] [rbp-180h] BYREF
  _BYTE v16[32]; // [rsp+C8h] [rbp-160h] BYREF
  _BYTE v17[40]; // [rsp+E8h] [rbp-140h] BYREF
  _QWORD v18[35]; // [rsp+110h] [rbp-118h] BYREF

  v13[1] = -2;
  TempPathA = GetTempPathA(0, (LPSTR)&Default);
  sub_180294330((__int64)v9, TempPathA);
  lpBuffer = (LPSTR)sub_180294470(v9, 0);
  v2 = sub_180294AE0(v9);
  v7 = GetTempPathA(v2, lpBuffer);
  v3 = (_QWORD *)sub_180294A60(v9, v11);
  v6 = sub_180294570(v3, v13, v7);
  v4 = (__int64 *)sub_180294A60(v9, v12);
  sub_180293F30((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, *v4, *v6);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
    "\\debug2.txt");
  sub_18026A7A0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  sub_18028B2C0(v18, 1);
  v5 = (char *)sub_1802516D0(v14);
  sub_18028EDD0((__int64)v18, v5);
  v8 = (__int64 *)sub_180243E50((__int64)v17, (__int64)a1, "\n");
  sub_1802883A0((__int64)v18, v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  sub_18028E0D0((__int64)v18);
  sub_18028C610((__int64)v18);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  sub_1802943C0((__int64)v9);
  std::string::~string(a1);
}
