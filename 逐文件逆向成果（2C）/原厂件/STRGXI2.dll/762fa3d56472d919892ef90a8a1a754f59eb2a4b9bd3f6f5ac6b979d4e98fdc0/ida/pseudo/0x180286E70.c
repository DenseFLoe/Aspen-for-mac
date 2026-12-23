// Hidden C++ exception states: #wind=5
void __fastcall sub_180286E70(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  int v3; // r8d
  DWORD LastError; // eax
  int v5; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+40h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+48h] [rbp-C0h]
  __int64 *v9; // [rsp+50h] [rbp-B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+58h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-A8h]
  __int64 v12; // [rsp+68h] [rbp-A0h]
  __int64 v13; // [rsp+70h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+78h] [rbp-90h]
  int v15[8]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+A0h] [rbp-68h] BYREF
  char v17; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-28h] BYREF

  v12 = -2;
  try
  {
    v13 = unknown_libname_835(&v5);
    v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v17;
    v14 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
            "SLM");
    v8 = sub_180247840(v11, a3);
    LOWORD(v3) = 4;
    sub_180325F20((int)&v5, (int)a2, v3, (int)v15, v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    sub_1803247C0(&v5);
  }
  catch ( ... )
  {
    v9 = &v18;
    LastError = GetLastError();
    v10 = sub_1802584D0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
            LastError);
    v7 = v10;
    v6 = sub_180243F10((__int64)v9, (__int64)"SLMLog: exception error code: ", (__int64)v10);
    sub_1802E9DE0(v6);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  }
  std::string::~string(a2);
  std::string::~string(a3);
}
