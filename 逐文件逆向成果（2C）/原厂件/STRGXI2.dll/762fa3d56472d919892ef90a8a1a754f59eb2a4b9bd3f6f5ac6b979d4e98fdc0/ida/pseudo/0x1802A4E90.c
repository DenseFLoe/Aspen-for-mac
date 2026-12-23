// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A4E90(__int64 a1, int a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+30h] [rbp-4F8h]
  __int64 v6; // [rsp+48h] [rbp-4E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-4D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+58h] [rbp-4D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-4C0h]
  _BYTE v10[32]; // [rsp+78h] [rbp-4B0h] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp-490h] BYREF
  _BYTE v12[32]; // [rsp+B8h] [rbp-470h] BYREF
  _BYTE v13[32]; // [rsp+D8h] [rbp-450h] BYREF
  _QWORD v14[5]; // [rsp+F8h] [rbp-430h] BYREF
  char Buffer[1032]; // [rsp+120h] [rbp-408h] BYREF

  sub_1802F0DE0(&unk_1804EE348);
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
         "SLMLog:Entering put_Job");
  sub_1802E9DE0(v8);
  memset(Buffer, 0, 0x400u);
  sprintf(Buffer, "%d", a2);
  v9 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, Buffer);
  CurrentThreadId = GetCurrentThreadId();
  sub_180318470(&dword_1804ED870, CurrentThreadId, v9);
  v3 = GetCurrentThreadId();
  v7 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, v3);
  v6 = sub_180243F10((__int64)v12, (__int64)"SLMLOG: GetCurrentThreadId = ", (__int64)v7);
  sub_1802E9DE0(v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
         "SLMLog:Exiting put_Job");
  sub_1802E9DE0(v5);
  sub_1802F1950(&unk_1804EE348);
  return 0;
}
