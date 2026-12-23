// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A13E0(__int64 a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+20h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+30h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+48h] [rbp-220h]
  _BYTE v5[32]; // [rsp+58h] [rbp-210h] BYREF
  _BYTE v6[32]; // [rsp+78h] [rbp-1F0h] BYREF
  _BYTE v7[40]; // [rsp+98h] [rbp-1D0h] BYREF
  struct WSAData WSAData; // [rsp+C0h] [rbp-1A8h] BYREF

  sub_1802AFFB0(a1 + 112);
  sub_1802B03C0(a1);
  sub_1802B01C0(a1 + 8);
  sub_1802B01A0(a1 + 16);
  sub_1802B02A0(a1 + 24);
  sub_1802B0280(a1 + 32);
  sub_1802B0340(a1 + 40);
  sub_1802B0300(a1 + 48);
  sub_1802B0240(a1 + 56);
  sub_1802B0260(a1 + 64);
  sub_1802B01E0(a1 + 72);
  sub_1802B0200(a1 + 80);
  sub_1802B03E0(a1 + 88);
  sub_1802B0400(a1 + 96);
  sub_1802B0220(a1 + 104);
  *(_QWORD *)(a1 + 168) = 0;
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "SLMLog:Entering CSecServer()");
  sub_1802E9DE0(v4);
  sub_1802F0DE0(&unk_1804EE348);
  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
         "SLMLog:Entering CSecServer() Locked");
  sub_1802E9DE0(v3);
  if ( ++dword_1804EE270 == 1 )
  {
    memset(&WSAData, 0, sizeof(WSAData));
    WSAStartup(0x202u, &WSAData);
    sub_180316C30(&dword_1804ED870);
  }
  sub_1802A8430(a1);
  sub_1802F1950(&unk_1804EE348);
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
         "SLMLog:Exiting CSecServer()");
  sub_1802E9DE0(v2);
  return a1;
}
