__int64 __fastcall sub_1802AE4A0(__int64 a1, __int64 a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  __int64 v3; // rax
  DWORD CurrentThreadId; // eax
  DWORD v5; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  __int64 v7; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+30h] [rbp-118h]
  _BYTE v11[32]; // [rsp+58h] [rbp-F0h] BYREF
  _BYTE v12[32]; // [rsp+78h] [rbp-D0h] BYREF
  _BYTE v13[32]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v14[32]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v15[32]; // [rsp+D8h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+F8h] [rbp-50h] BYREF
  _BYTE v17[48]; // [rsp+118h] [rbp-30h] BYREF
  __int64 v18; // [rsp+158h] [rbp+10h] BYREF

  v18 = a2;
  sub_1802F0DE0(&unk_1804EE348);
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
         "SLMLog:Entering SetLanguage");
  sub_1802E9DE0(v2);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  sub_1802DCF10(&v18, v11);
  v3 = sub_180243F70((__int64)v13, "SLMLog:Application language Id:", (__int64)v11);
  sub_1802E9DE0(v3);
  if ( !unknown_libname_254((__int64)v11) )
  {
    v10 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
    CurrentThreadId = GetCurrentThreadId();
    sub_180318630(&dword_1804ED870, CurrentThreadId, v10);
  }
  v5 = GetCurrentThreadId();
  v6 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, v5);
  v7 = sub_180243F10((__int64)v15, (__int64)"SLMLOG: GetCurrentThreadId = ", (__int64)v6);
  sub_1802E9DE0(v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
         "SLMLog:Exiting SetLanguage");
  sub_1802E9DE0(v8);
  sub_1802F1950(&unk_1804EE348);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  return 0;
}
