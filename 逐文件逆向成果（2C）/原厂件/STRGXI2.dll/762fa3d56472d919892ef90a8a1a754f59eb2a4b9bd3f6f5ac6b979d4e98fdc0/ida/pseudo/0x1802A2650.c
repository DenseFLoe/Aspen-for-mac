__int64 __fastcall sub_1802A2650(__int64 a1, __int64 a2, __int64 a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  unsigned int v9; // [rsp+20h] [rbp-D8h]
  _BYTE v10[32]; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v11[32]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v13[32]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v14[40]; // [rsp+D0h] [rbp-28h] BYREF

  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
         "SLMLog:Entering StartAuth.");
  sub_1802E9DE0(v3);
  v9 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( byte_1804EE274 != 0 )
  {
    if ( a2 != 0 && a3 != 0 )
    {
      v4 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
             "SLMLog:Before CreateNewAuthenticator.");
      sub_1802E9DE0(v4);
      if ( (unsigned __int8)sub_1802304C0(a1, a2, a3) != 0 )
      {
        v5 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
               "SLMLog: CreateNewAuthenticator returned S_OK");
        sub_1802E9DE0(v5);
        v9 = 0;
      }
      else
      {
        v6 = sub_180234B70(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
               "SLMLog: CreateNewAuthenticator returned E_FAIL");
        sub_1802E9DE0(v6);
        v9 = 0x80004005;
      }
    }
  }
  else
  {
    v9 = 0x80004005;
  }
  sub_1802F1950(&unk_1804EE348);
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
         "SLMLog:Exiting StartAuth.");
  sub_1802E9DE0(v7);
  return v9;
}
