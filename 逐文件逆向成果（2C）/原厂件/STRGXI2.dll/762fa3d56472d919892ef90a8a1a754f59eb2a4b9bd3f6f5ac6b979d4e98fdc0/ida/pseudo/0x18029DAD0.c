// Hidden C++ exception states: #wind=30
char __fastcall sub_18029DAD0(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-448h]
  __int64 v3; // [rsp+40h] [rbp-428h]
  __int64 v4; // [rsp+60h] [rbp-408h]
  __int64 v5; // [rsp+68h] [rbp-400h]
  __int64 v6; // [rsp+78h] [rbp-3F0h]
  __int64 v7; // [rsp+80h] [rbp-3E8h]
  __int64 v8; // [rsp+88h] [rbp-3E0h]
  _BYTE v9[32]; // [rsp+98h] [rbp-3D0h] BYREF
  _BYTE v10[32]; // [rsp+B8h] [rbp-3B0h] BYREF
  _BYTE v11[32]; // [rsp+D8h] [rbp-390h] BYREF
  _BYTE v12[32]; // [rsp+F8h] [rbp-370h] BYREF
  _BYTE v13[32]; // [rsp+118h] [rbp-350h] BYREF
  _BYTE v14[32]; // [rsp+138h] [rbp-330h] BYREF
  _BYTE v15[32]; // [rsp+158h] [rbp-310h] BYREF
  _BYTE v16[32]; // [rsp+178h] [rbp-2F0h] BYREF
  _BYTE v17[32]; // [rsp+198h] [rbp-2D0h] BYREF
  _BYTE v18[32]; // [rsp+1B8h] [rbp-2B0h] BYREF
  _BYTE v19[32]; // [rsp+1D8h] [rbp-290h] BYREF
  _BYTE v20[32]; // [rsp+1F8h] [rbp-270h] BYREF
  _BYTE v21[32]; // [rsp+218h] [rbp-250h] BYREF
  _BYTE v22[32]; // [rsp+238h] [rbp-230h] BYREF
  _BYTE v23[32]; // [rsp+258h] [rbp-210h] BYREF
  _BYTE v24[32]; // [rsp+278h] [rbp-1F0h] BYREF
  _BYTE v25[32]; // [rsp+298h] [rbp-1D0h] BYREF
  _BYTE v26[32]; // [rsp+2B8h] [rbp-1B0h] BYREF
  _BYTE v27[32]; // [rsp+2D8h] [rbp-190h] BYREF
  _BYTE v28[32]; // [rsp+2F8h] [rbp-170h] BYREF
  _BYTE v29[32]; // [rsp+318h] [rbp-150h] BYREF
  _BYTE v30[32]; // [rsp+338h] [rbp-130h] BYREF
  _BYTE v31[32]; // [rsp+358h] [rbp-110h] BYREF
  _BYTE v32[32]; // [rsp+378h] [rbp-F0h] BYREF
  _BYTE v33[32]; // [rsp+398h] [rbp-D0h] BYREF
  _BYTE v34[32]; // [rsp+3B8h] [rbp-B0h] BYREF
  _BYTE v35[32]; // [rsp+3D8h] [rbp-90h] BYREF
  _BYTE v36[32]; // [rsp+3F8h] [rbp-70h] BYREF
  _BYTE v37[32]; // [rsp+418h] [rbp-50h] BYREF
  _BYTE v38[48]; // [rsp+438h] [rbp-30h] BYREF

  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, ".");
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
    "Preferred Hardware");
  sub_18029EE00(v17, 4354, a1, v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, ".");
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
    "Preferred Network");
  sub_18029EE00(v25, 525312, a1, v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, ".");
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
    "Preferred Runtime");
  sub_18029EE00(v31, 525312, a1, v15);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, ".");
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
    "Preferred Installtime");
  sub_18029EE00(v30, 525312, a1, v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, ".");
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
    "Preferred Novell");
  sub_18029EE00(v28, 132096, a1, v19);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
    "TCP/IP hostname");
  v6 = sub_180323F70(v32, 512);
  sub_18029EE00(v26, 512, a1, v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
    "TCP/IP domain");
  v5 = sub_180323F70(v37, 1024);
  sub_18029EE00(v21, 1024, a1, v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, "IP");
  v8 = sub_180323F70(v35, 2048);
  sub_18029EE00(v27, 2048, a1, v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, ".");
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, "MAC");
  sub_18029EE00(v23, 4096, a1, v29);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, ".");
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, "DISKMAC");
  sub_18029EE00(v10, 0x200000, a1, v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, "login");
  v2 = sub_180323F70(v33, 0x10000);
  sub_18029EE00(v14, 0x10000, a1, v2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
    "login domain");
  v3 = sub_180323F70(v34, 0x20000);
  sub_18029EE00(v16, 0x20000, a1, v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
    "machine name");
  v4 = sub_180323F70(v36, 0x40000);
  sub_18029EE00(v18, 0x40000, a1, v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
    "machine domain");
  v7 = sub_180323F70(v38, 0x80000);
  sub_18029EE00(v20, 0x80000, a1, v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
    (const char *)&unk_1803D9F57);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
    "Green Serial Key");
  sub_18029EE00(v22, 0, a1, v24);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
  return 1;
}
