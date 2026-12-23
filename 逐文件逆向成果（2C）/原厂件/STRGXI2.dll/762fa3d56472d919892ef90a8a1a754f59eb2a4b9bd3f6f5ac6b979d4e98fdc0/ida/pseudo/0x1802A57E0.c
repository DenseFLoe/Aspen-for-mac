// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A57E0(__int64 a1, __int64 a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // eax
  __int64 v5; // [rsp+30h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-160h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+60h] [rbp-148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+70h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+78h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+80h] [rbp-128h]
  __int64 v11; // [rsp+90h] [rbp-118h]
  _BYTE v12[32]; // [rsp+98h] [rbp-110h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-F0h]
  _BYTE v14[32]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v15[32]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v16[32]; // [rsp+100h] [rbp-A8h] BYREF
  _BYTE v17[32]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+140h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+160h] [rbp-48h] BYREF
  _BYTE v20[40]; // [rsp+180h] [rbp-28h] BYREF
  __int64 v21; // [rsp+1B8h] [rbp+10h] BYREF

  v21 = a2;
  v13 = -2;
  sub_1802F0DE0(&unk_1804EE348);
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
         "SLMLog:Entering put_Location");
  sub_1802E9DE0(v8);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  sub_1802DCF10(&v21, v12);
  v10 = sub_180247840(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v11 = sub_180243F10((__int64)v16, (__int64)"SLMLog:location = ", (__int64)v10);
  sub_1802E9DE0(v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  if ( !unknown_libname_254((__int64)v12) )
  {
    v7 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
    CurrentThreadId = GetCurrentThreadId();
    sub_180318800(&dword_1804ED870, CurrentThreadId, v7);
  }
  v3 = GetCurrentThreadId();
  v9 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, v3);
  v5 = sub_180243F10((__int64)v18, (__int64)"SLMLOG: GetCurrentThreadId = ", (__int64)v9);
  sub_1802E9DE0(v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
         "SLMLog:Exiting put_Location");
  sub_1802E9DE0(v6);
  sub_1802F1950(&unk_1804EE348);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  return 0;
}
