// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A51E0(__int64 a1, int a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // eax
  __int64 v5; // [rsp+20h] [rbp-568h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-548h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-538h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+60h] [rbp-528h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-520h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+78h] [rbp-510h]
  __int64 v11; // [rsp+88h] [rbp-500h]
  _BYTE v12[32]; // [rsp+98h] [rbp-4F0h] BYREF
  _BYTE v13[32]; // [rsp+B8h] [rbp-4D0h] BYREF
  _BYTE v14[32]; // [rsp+D8h] [rbp-4B0h] BYREF
  _BYTE v15[32]; // [rsp+F8h] [rbp-490h] BYREF
  _BYTE v16[32]; // [rsp+118h] [rbp-470h] BYREF
  _BYTE v17[32]; // [rsp+138h] [rbp-450h] BYREF
  _QWORD v18[5]; // [rsp+158h] [rbp-430h] BYREF
  char Buffer[1032]; // [rsp+180h] [rbp-408h] BYREF

  sub_1802F0DE0(&unk_1804EE348);
  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
         "SLMLog:Entering put_Location");
  sub_1802E9DE0(v9);
  memset(Buffer, 0, 0x400u);
  sprintf(Buffer, "%d", a2);
  v10 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, Buffer);
  v11 = sub_180243F10((__int64)v14, (__int64)"SLMLog:locationNumber:", (__int64)v10);
  sub_1802E9DE0(v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v8 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, Buffer);
  CurrentThreadId = GetCurrentThreadId();
  sub_180318800(&dword_1804ED870, CurrentThreadId, v8);
  v3 = GetCurrentThreadId();
  v7 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, v3);
  v5 = sub_180243F10((__int64)v15, (__int64)"SLMLOG: GetCurrentThreadId = ", (__int64)v7);
  sub_1802E9DE0(v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
         "SLMLog:Exiting put_Location");
  sub_1802E9DE0(v6);
  sub_1802F1950(&unk_1804EE348);
  return 0;
}
